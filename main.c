#include "minimap.h"
#include "temps.h"
#include "sauvegarde.h"

int main()
{
    char nomj[100]; // nom du joueur 
    strcpy(nomj, ""); // initialiser le nom a vide 
    saisir_nom(nomj); // sauvegarede .c 
    SDL_Init(SDL_INIT_VIDEO);
    TTF_Init();
    SDL_Surface *screen, *perso,* back;
    screen = SDL_SetVideoMode(800, 537, 32, SDL_HWSURFACE | SDL_DOUBLEBUF); /// Fenetre ( resolution x, resolution y, colors , flags ( SDL_FULLSCREEN ))
    SDL_Rect camera, posperso; // camera pour le scrolling , w posperso pour mouvement perso 
    SDL_Event event; // boucle d'events
    minimap m; // structure minimap.h 
    temps t; // temps.h  
    perso = IMG_Load("outils/hero.png");
    back = IMG_Load("outils/map.jpg");
    int continuer = 1;
    init_map(&m);  // minimap.c
    camera.x = 0;
    camera.y = 0;
    camera.w = 800;
    camera.h = 537;
    posperso.x = 0;
    posperso.y = 260;
    SDL_EnableKeyRepeat(100, 10); ////
    initialiser_temps(&t); // temps.c
    TTF_Font * font = TTF_OpenFont("outils/Pixeboy.ttf", 40);
    SDL_Surface * image_nom;
    SDL_Surface * image_score;
    int ms = 0;
    while (continuer)
    {

        SDL_BlitSurface(back, NULL, screen, NULL);
        
        while (SDL_PollEvent(&event))
        {
            switch (event.type)
            {
            case SDL_QUIT:
                continuer = 0;
                break;
            case SDL_KEYDOWN:
                switch (event.key.keysym.sym)
                {
                     case SDLK_m:
                    {
                       ms = 1 ;
                    }
                    break;
                case SDLK_LEFT:
                    {
                        posperso.x -= 5;
                    }
                    break;
                case SDLK_RIGHT:
                        posperso.x += 5;
                    break;
                case SDLK_UP:
                        posperso.y -= 5;
                    break;
                case SDLK_DOWN:
                        posperso.y += 5;
                    break;
                }
                break;
            case SDL_KEYUP:
                switch (event.key.keysym.sym)
                {
                     case SDLK_m:
                    {
                       ms = 0 ;
                    }
                    break;
            }
            break;
        }
        }

        SDL_BlitSurface(perso, NULL, screen, &posperso);

        afficher_temps(&t, screen);  // temps.c
        MAJMinimap(posperso, &m, camera, 20); // mise a jour minimap.c
        afficherminimap(m, screen); // affichage minimap.c
        if ( ms == 1)
        meilleur_score("fichier",screen,image_nom,image_score,font);
        

        SDL_Flip(screen); // mise a jour 
        SDL_Delay(20); // decalage de 20 ms 
    } // fin jeu
    sauvegarder(t.s,nomj,"fichier");
    SDL_FreeSurface(perso);
    SDL_FreeSurface(back);
    SDL_FreeSurface(m.minijoueur);
    SDL_FreeSurface(m.map);
    free_temps(&t);
    TTF_CloseFont(font);
    TTF_Quit();
    SDL_Quit();

    return 0;
}
