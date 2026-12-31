#define SDL_MAIN_USE_CALLBACKS 1

#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

#include "Window.h"
#include "GuiComponent.h"

struct AppState {
    Window window;
    GuiComponent gui;

    AppState() : gui(window.GetRenderer()) {}
};


SDL_AppResult SDL_AppInit(void** appstate, int argc, char* argv[]) {
    if (!SDL_Init(SDL_INIT_VIDEO)) {
        SDL_Log("SDL initialization failed: %s", SDL_GetError());
        return SDL_APP_FAILURE;
    }

    auto* app = new AppState();

    if (!app->window.GetRenderer()) {
        SDL_Log("Window creation failed: %s", SDL_GetError());
        delete app;
        return SDL_APP_FAILURE;
    }

    *appstate = app;

    return SDL_APP_CONTINUE;
}

SDL_AppResult SDL_AppEvent(void* appstate, SDL_Event* event) {
    if (event->type == SDL_EVENT_QUIT) {
        return SDL_APP_SUCCESS;
    }

    return SDL_APP_CONTINUE;
}

SDL_AppResult SDL_AppIterate(void* appstate) {
    auto* app = static_cast<AppState*>(appstate);

    SDL_Renderer* renderer = app->window.GetRenderer();

    // Clear the screen to black
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);

    // Draw GUI elements
    app->gui.DrawRect(100, 100, 300, 150);

    // Display the completed frame
    if (!SDL_RenderPresent(renderer)) {
        SDL_Log("Rendering failed: %s", SDL_GetError());
        return SDL_APP_FAILURE;
    }

    return SDL_APP_CONTINUE;
}

void SDL_AppQuit(void* appstate, SDL_AppResult result) {
    delete static_cast<AppState*>(appstate);
}