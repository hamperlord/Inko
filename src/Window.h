#ifndef INKO_WINDOW_H
#define INKO_WINDOW_H

#include <SDL3/SDL_render.h>
#include <SDL3/SDL_video.h>


class Window {
public:
    Window();
    ~Window();

    SDL_Renderer* GetRenderer() const {
        return renderer;
    };

private:
    static SDL_Window *window;
    static SDL_Renderer *renderer;
};


#endif //INKO_WINDOW_H