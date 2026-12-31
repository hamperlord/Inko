#include "Window.h"

#include <SDL3/SDL_render.h>

Window::Window() {

    SDL_CreateWindowAndRenderer("Inko", 1280, 720,
        SDL_WINDOW_FULLSCREEN, &window, &renderer);

}

Window::~Window() {
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
};
