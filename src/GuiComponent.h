#ifndef INKO_GUICOMPONENT_H
#define INKO_GUICOMPONENT_H

#include <SDL3/SDL_render.h>

class GuiComponent {
public:
    explicit GuiComponent(SDL_Renderer* renderer);

    void DrawRect(int x, int y, int w, int h);

private:
    SDL_Renderer* renderer;
};

#endif