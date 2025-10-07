#include <stdio.h>
#include <stdlib.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_ttf.h>
#include <string.h>

void saisir_nom(char * nomj);
void sauvegarder(int score , char nomj[],char nomf[]);
void meilleur_score(char nomf[],SDL_Surface * screen ,SDL_Surface * image_nom, SDL_Surface * image_score ,TTF_Font *font);
