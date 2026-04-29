#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <SDL3_image/SDL_image.h>

int main(int argc, char* argv[])
{
    SDL_Init(SDL_INIT_VIDEO);

    SDL_Window* window = SDL_CreateWindow("SDL3 Test", 800, 600, 0);
    SDL_Renderer* renderer = SDL_CreateRenderer(window, nullptr);

    SDL_Surface* surface = IMG_Load("C:/Users/talen/Downloads/SDL_Base_Project/SDL_Base_Project/Screenshot 2026-04-22 205608.png");
	SDL_Texture* texture = SDL_CreateTextureFromSurface(renderer, surface);
	SDL_DestroySurface(surface);

    SDL_Surface* surface1 = IMG_Load("C:/Users/talen/Downloads/SDL_Base_Project/SDL_Base_Project/Screenshot (93).png");
    SDL_Texture* texture1= SDL_CreateTextureFromSurface(renderer, surface1);
    SDL_DestroySurface(surface1);

    SDL_Surface* surface2 = IMG_Load("C:/Users/talen/Downloads/SDL_Base_Project/SDL_Base_Project/Screenshot (93).png");
    SDL_Texture* texture2 = SDL_CreateTextureFromSurface(renderer, surface2);
    SDL_DestroySurface(surface2);

    SDL_Surface* surface3 = IMG_Load("C:/Users/talen/Downloads/SDL_Base_Project/SDL_Base_Project/Screenshot (93).png");
    SDL_Texture* texture3 = SDL_CreateTextureFromSurface(renderer, surface3);
    SDL_DestroySurface(surface3);


    SDL_FRect imgrect = { 335, 90, 150, 150 };
    SDL_FRect imgrect1 = { 500, 260, 150, 150 };
    SDL_FRect imgrect2 = { 150, 260, 150, 150 };
    SDL_FRect imgrect3 = { 335, 420, 150, 150 };



    SDL_Event event;
    bool running = true;
    while (running) {
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_EVENT_QUIT) running = false;
            if (event.type == SDL_EVENT_KEY_DOWN && event.key.key == SDLK_ESCAPE) running = false;
        }

        SDL_RenderClear(renderer);
		SDL_RenderTexture(renderer, texture, NULL, &imgrect);
        SDL_RenderTexture(renderer, texture1, NULL, &imgrect1);
        SDL_RenderTexture(renderer, texture2, NULL, &imgrect2);
        SDL_RenderTexture(renderer, texture3, NULL, &imgrect3);
        SDL_RenderPresent(renderer);
    }

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}