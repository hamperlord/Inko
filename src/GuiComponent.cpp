#include "GuiComponent.h"

GuiComponent::GuiComponent(SDL_Renderer* renderer)
    : renderer(renderer) {
}

void GuiComponent::DrawRect(int x, int y, int w, int h) {
    SDL_SetRenderDrawColor(
        renderer, 255, 255, 255, SDL_ALPHA_OPAQUE
    );

    SDL_FRect rect = {
        static_cast<float>(x),
        static_cast<float>(y),
        static_cast<float>(w),
        static_cast<float>(h)
    };

    SDL_RenderFillRect(renderer, &rect);
}