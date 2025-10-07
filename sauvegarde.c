#include "sauvegarde.h"
void saisir_nom(char * nomj)
{
    ///////////////////////////////////////////////////////////////////
     if (SDL_Init(SDL_INIT_VIDEO) == -1)
    {
        printf("Can't init SDL:  %s\n", SDL_GetError());
        
    }
    
    if (TTF_Init() == -1)
    {
        printf("Can't ttf:  %s\n", SDL_GetError());
        
    }
    SDL_Surface *screen, *nom;
    SDL_Event event;
    int quit = 0;
    strcpy(nomj, "");
    SDL_Rect posnom;
    posnom.x = 100;
    posnom.y = 400;
    SDL_Color color = {255, 0, 0};
    TTF_Font *font = NULL;
    font = TTF_OpenFont("outils/Pixeboy.ttf", 40);
    if (font == NULL )
    printf("can't font \n");

   
    //////////////////////////////////////
    screen = SDL_SetVideoMode(800, 800, 32, SDL_HWSURFACE | SDL_RESIZABLE);
    if (screen == NULL)
    {
        printf("Can't set video mode: %s\n", SDL_GetError());
    }
    while (quit == 0)
    {
		SDL_FillRect(screen, &screen->clip_rect, SDL_MapRGB(screen->format, 0xFF, 0xFF, 0xFF)); /// fond blanc 

        while (SDL_PollEvent(&event))
        {
            switch (event.type)
            {
            case SDL_QUIT:
            {
                quit = 1;
            }
            break;
            case SDL_KEYDOWN:
                if (event.key.keysym.sym == SDLK_RETURN) /////////////
                {
                    quit = 1;
                }
                if ((event.key.keysym.sym == SDLK_BACKSPACE) && (strlen(nomj) > 0))
                {
                    nomj[strlen(nomj) - 1] = '\0';
                }
                if (event.key.keysym.sym == SDLK_a)
                {
                    strcat(nomj, "A");
                }
                if (event.key.keysym.sym == SDLK_b)
                {
                    strcat(nomj, "B");
                }
                if (event.key.keysym.sym == SDLK_c)
                {
                    strcat(nomj, "C");
                }
                if (event.key.keysym.sym == SDLK_d)
                {
                    strcat(nomj, "D");
                }
                if (event.key.keysym.sym == SDLK_e)
                {
                    strcat(nomj, "E");
                }
                if (event.key.keysym.sym == SDLK_f)
                {
                    strcat(nomj, "F");
                }
                if (event.key.keysym.sym == SDLK_g)
                {
                    strcat(nomj, "G");
                }
                if (event.key.keysym.sym == SDLK_h)
                {
                    strcat(nomj, "H");
                }
                if (event.key.keysym.sym == SDLK_i)
                {
                    strcat(nomj, "I");
                }
                if (event.key.keysym.sym == SDLK_j)
                {
                    strcat(nomj, "J");
                }
                if (event.key.keysym.sym == SDLK_k)
                {
                    strcat(nomj, "K");
                }
                if (event.key.keysym.sym == SDLK_l)
                {
                    strcat(nomj, "L");
                }
                if (event.key.keysym.sym == SDLK_m)
                {
                    strcat(nomj, "M");
                }
                if (event.key.keysym.sym == SDLK_n)
                {
                    strcat(nomj, "N");
                }
                if (event.key.keysym.sym == SDLK_o)
                {
                    strcat(nomj, "O");
                }
                if (event.key.keysym.sym == SDLK_p)
                {
                    strcat(nomj, "P");
                }
                if (event.key.keysym.sym == SDLK_q)
                {
                    strcat(nomj, "Q");
                }
                if (event.key.keysym.sym == SDLK_r)
                {
                    strcat(nomj, "R");
                }
                if (event.key.keysym.sym == SDLK_s)
                {
                    strcat(nomj, "S");
                }
                if (event.key.keysym.sym == SDLK_t)
                {
                    strcat(nomj, "T");
                }
                if (event.key.keysym.sym == SDLK_u)
                {
                    strcat(nomj, "U");
                }
                if (event.key.keysym.sym == SDLK_v)
                {
                    strcat(nomj, "V");
                }
                if (event.key.keysym.sym == SDLK_w)
                {
                    strcat(nomj, "W");
                }
                if (event.key.keysym.sym == SDLK_x)
                {
                    strcat(nomj, "X");
                }
                if (event.key.keysym.sym == SDLK_y)
                {
                    strcat(nomj, "Y");
                }
                if (event.key.keysym.sym == SDLK_z)
                {
                    strcat(nomj, "Z");
                }
                break;
                default: 
                break;

            } // end event case
        }     // end event loop

        nom = TTF_RenderText_Blended(font, nomj, color);
        SDL_BlitSurface(nom, NULL, screen, &posnom);
        SDL_Flip(screen);
        SDL_Delay(10); /// retard 10 ms 
    }

    SDL_FreeSurface(nom);
    TTF_CloseFont(font);
    SDL_Quit();
    
}
void sauvegarder(int score, char nomj[], char nomf[])
{
    FILE * f = fopen(nomf,"a+");
    fprintf(f,"%s %d\n",nomj,score);
    fclose(f);
}
void meilleur_score(char nomf[],SDL_Surface * screen ,SDL_Surface * image_nom, SDL_Surface * image_score ,TTF_Font *font)
{
   
    SDL_Rect pos_nom;
    SDL_Rect pos_score;
    pos_nom.x = 20;
    pos_nom.y = 450;
    pos_score.x = 20 ;
    pos_score.y = 500;
    SDL_Color color = {0, 0, 200};
    char ch[50];
    int max_score = 0 ,score;
    char nom_max [50];
    char nom[50];
    strcpy(nom_max,"");
    FILE * f = fopen(nomf,"a+");
    if (f != NULL)
    {
        fscanf(f,"%s %d\n",nom_max,&max_score);
        while (fscanf(f,"%s %d\n",nom,&score) != EOF)
        {
            if (score > max_score)
            {
                max_score = score;
                strcpy(nom_max,nom) ;
            }
        }
        sprintf(ch, "%02d", max_score);
        image_nom = TTF_RenderText_Blended(font, nom_max, color);
        image_score = TTF_RenderText_Blended(font, ch, color);
        SDL_BlitSurface(image_nom,NULL,screen,&pos_nom);
        SDL_BlitSurface(image_score,NULL,screen,&pos_score);

        
    }
    fclose(f);
}
