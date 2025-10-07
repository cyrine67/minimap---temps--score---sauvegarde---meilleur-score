#include <stdio.h>
#include <stdlib.h>
#include <SDL/SDL.h>
#include <stdbool.h>
#include <math.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_ttf.h>
#include <SDL/SDL_mixer.h>
int rechercher(int tem[], int n);
int genererVal();
void main()
{
    int choix;
    printf("Donner votre choix 1 ou 2 ====> ");
    scanf("%d", &choix);
    SDL_Surface *screen;
    screen = SDL_SetVideoMode(1000, 600, 32, SDL_HWSURFACE | SDL_DOUBLEBUF);

    SDL_WM_SetCaption("XO", NULL); // window title

    // using text in our game----------------------------------
    TTF_Init();
    SDL_Surface *x, *o,*win,*lose;
    TTF_Font *police;
    police = TTF_OpenFont("font_score.ttf", 200);
    SDL_Color white = {255, 255, 255};
    if (choix == 1)
    {
        x = TTF_RenderText_Blended(police, "X", white);
        o = TTF_RenderText_Blended(police, "O", white);
    }
    else
    {
        x = TTF_RenderText_Blended(police, "O", white);
        o = TTF_RenderText_Blended(police, "X", white);
    }
    win = TTF_RenderText_Blended(police, "You Win !", white);
    lose = TTF_RenderText_Blended(police, "You Lose !", white);
    SDL_Rect textPos1, textPos2, textPos3, textPos4, textPos5, textPos6, textPos7, textPos8, textPos9,winpose;
    winpose.x=300;
    winpose.y=270;

    textPos1.x = 250;
    textPos1.y = 40;

    textPos2.x = 450;
    textPos2.y = 40;

    textPos3.x = 650;
    textPos3.y = 40;

    textPos4.x = 250;
    textPos4.y = 220;

    textPos5.x = 450;
    textPos5.y = 220;

    textPos6.x = 650;
    textPos6.y = 220;

    textPos7.x = 250;
    textPos7.y = 400;

    textPos8.x = 450;
    textPos8.y = 400;

    textPos9.x = 650;
    textPos9.y = 400;

    // using text----------------------------------

    // declare background image et position
    SDL_Surface *bg = NULL;
    bg = IMG_Load("XO_bg.png");
    SDL_Surface *bg1 = NULL;
    bg1 = IMG_Load("bg.png");
    SDL_Rect pos;
    pos.x = 0;
    pos.y = 0;

    SDL_Event event;
    int done = 1, i;
    int hover1 = 0, hover2 = 0, hover3 = 0, hover4 = 0, hover5 = 0, hover6 = 0, hover7 = 0, hover8 = 0, hover9 = 0;
    int tem[9];
    SDL_Rect poso;
    for (i = 0; i < 9; i++)
    {
        tem[i] = 0;
    }
    int somme, rand;
    int aff1 = 0, aff2 = 0, aff3 = 0, aff4 = 0, aff5 = 0, aff6 = 0, aff7 = 0, aff8 = 0, aff9 = 0;
    int w=0,l=0;
    while (done)
    {
        SDL_BlitSurface(bg, NULL, screen, &pos);
        if (SDL_PollEvent(&event))
        {
            switch (event.type)
            {
            case SDL_QUIT:
                done = 0;
                SDL_Quit();
                break;
            case SDL_MOUSEMOTION:

                if (event.motion.x > 220 && event.motion.y > 35 && event.motion.x < 380 && event.motion.y < 180)
                {
                    hover1 = 1;
                    hover2 = 0;
                    hover3 = 0;
                    hover4 = 0;
                    hover5 = 0;
                    hover6 = 0;
                    hover7 = 0;
                    hover8 = 0;
                    hover9 = 0;
                }
                if (event.motion.x > 430 && event.motion.y > 35 && event.motion.x < 580 && event.motion.y < 180)
                {
                    hover1 = 0;
                    hover2 = 1;
                    hover3 = 0;
                    hover4 = 0;
                    hover5 = 0;
                    hover6 = 0;
                    hover7 = 0;
                    hover8 = 0;
                    hover9 = 0;
                }
                if (event.motion.x > 630 && event.motion.y > 35 && event.motion.x < 780 && event.motion.y < 180)
                {
                    hover1 = 0;
                    hover2 = 0;
                    hover3 = 1;
                    hover4 = 0;
                    hover5 = 0;
                    hover6 = 0;
                    hover7 = 0;
                    hover8 = 0;
                    hover9 = 0;
                }
                if (event.motion.x > 220 && event.motion.y > 220 && event.motion.x < 380 && event.motion.y < 380)
                {
                    hover1 = 0;
                    hover2 = 0;
                    hover3 = 0;
                    hover4 = 1;
                    hover5 = 0;
                    hover6 = 0;
                    hover7 = 0;
                    hover8 = 0;
                    hover9 = 0;
                }
                if (event.motion.x > 430 && event.motion.y > 220 && event.motion.x < 580 && event.motion.y < 380)
                {
                    hover1 = 0;
                    hover2 = 0;
                    hover3 = 0;
                    hover4 = 0;
                    hover5 = 1;
                    hover6 = 0;
                    hover7 = 0;
                    hover8 = 0;
                    hover9 = 0;
                }
                if (event.motion.x > 630 && event.motion.y > 220 && event.motion.x < 780 && event.motion.y < 380)
                {
                    hover1 = 0;
                    hover2 = 0;
                    hover3 = 0;
                    hover4 = 0;
                    hover5 = 0;
                    hover6 = 1;
                    hover7 = 0;
                    hover8 = 0;
                    hover9 = 0;
                }
                if (event.motion.x > 220 && event.motion.y > 400 && event.motion.x < 380 && event.motion.y < 580)
                {
                    hover1 = 0;
                    hover2 = 0;
                    hover3 = 0;
                    hover4 = 0;
                    hover5 = 0;
                    hover6 = 0;
                    hover7 = 1;
                    hover8 = 0;
                    hover9 = 0;
                }
                if (event.motion.x > 430 && event.motion.y > 400 && event.motion.x < 580 && event.motion.y < 580)
                {
                    hover1 = 0;
                    hover2 = 0;
                    hover3 = 0;
                    hover4 = 0;
                    hover5 = 0;
                    hover6 = 0;
                    hover7 = 0;
                    hover8 = 1;
                    hover9 = 0;
                }
                if (event.motion.x > 630 && event.motion.y > 400 && event.motion.x < 780 && event.motion.y < 580)
                {
                    hover1 = 0;
                    hover2 = 0;
                    hover3 = 0;
                    hover4 = 0;
                    hover5 = 0;
                    hover6 = 0;
                    hover7 = 0;
                    hover8 = 0;
                    hover9 = 1;
                }

                break;
            case SDL_MOUSEBUTTONDOWN:
                if (event.button.button == SDL_BUTTON_LEFT)
                {
                    if (hover1 == 1)
                    {
                        tem[0] = 1;
                        somme = rechercher(tem, 9);
                        if (somme < 4)
                        {
                            do
                            {
                                rand = genererVal();
                            } while (tem[rand] == 1 || tem[rand] == -1);
                        }
                        else{
                            rand=-1;
                        }
                    }
                    if (hover2 == 1)
                    {
                        tem[1] = 1;
                        somme = rechercher(tem, 9);
                        if (somme < 4)
                        {
                            do
                            {
                                rand = genererVal();
                            } while (tem[rand] == 1 || tem[rand] == -1);
                        }
                        else{
                            rand=-1;
                        }
                    }
                    if (hover3 == 1)
                    {
                        tem[2] = 1;
                        somme = rechercher(tem, 9);
                        if (somme < 4)
                        {
                            do
                            {
                                rand = genererVal();
                            } while (tem[rand] == 1 || tem[rand] == -1);
                        }
                        else{
                            rand=-1;
                        }
                    }
                    if (hover4 == 1)
                    {
                        tem[3] = 1;
                        somme = rechercher(tem, 9);
                        if (somme < 4)
                        {
                            do
                            {
                                rand = genererVal();
                            } while (tem[rand] == 1 || tem[rand] == -1);
                        }
                        else{
                            rand=-1;
                        }
                    }
                    if (hover5 == 1)
                    {
                        tem[4] = 1;
                        somme = rechercher(tem, 9);
                        if (somme < 4)
                        {
                            do
                            {
                                rand = genererVal();
                            } while (tem[rand] == 1 || tem[rand] == -1);
                        }
                        else{
                            rand=-1;
                        }
                    }
                    if (hover6 == 1)
                    {
                        tem[5] = 1;
                        somme = rechercher(tem, 9);
                        if (somme < 4)
                        {
                            do
                            {
                                rand = genererVal();
                            } while (tem[rand] == 1 || tem[rand] == -1);
                        }
                        else{
                            rand=-1;
                        }
                    }
                    if (hover7 == 1)
                    {
                        tem[6] = 1;
                        somme = rechercher(tem, 9);
                        if (somme < 4)
                        {
                            do
                            {
                                rand = genererVal();
                            } while (tem[rand] == 1 || tem[rand] == -1);
                        }
                        else{
                            rand=-1;
                        }
                    }
                    if (hover8 == 1)
                    {
                        tem[7] = 1;
                        somme = rechercher(tem, 9);
                        if (somme < 4)
                        {
                            do
                            {
                                rand = genererVal();
                            } while (tem[rand] == 1 || tem[rand] == -1);
                        }
                        else{
                            rand=-1;
                        }
                    }
                    if (hover9 == 1)
                    {
                        tem[8] = 1;
                        somme = rechercher(tem, 9);
                        if (somme < 4)
                        {
                            do
                            {
                                rand = genererVal();
                            } while (tem[rand] == 1 || tem[rand] == -1);
                        }
                        else{
                            rand=-1;
                        }
                    }
                }
                break;
            }
        }
         if((tem[0]==1 && tem[1]==1 && tem[2]==1) || (tem[3]==1 && tem[4]==1 && tem[5]==1) || (tem[6]==1 && tem[7]==1 && tem[8]==1) || (tem[0]==1 && tem[3]==1 && tem[6]==1) || (tem[1]==1 && tem[4]==1 && tem[7]==1) || (tem[2]==1 && tem[5]==1 && tem[8]==1) || (tem[0]==1 && tem[4]==1 && tem[8]==1) || (tem[2]==1 && tem[4]==1 && tem[6]==1)){
            w=1;
                   // SDL_Delay(500);

        }
        if((tem[0]==-1 && tem[1]==-1 && tem[2]==-1) || (tem[3]==-1 && tem[4]==-1 && tem[5]==-1) || (tem[6]==-1 && tem[7]==-1 && tem[8]==-1) || (tem[0]==-1 && tem[3]==-1 && tem[6]==-1) || (tem[1]==-1 && tem[4]==-1 && tem[7]==-1) || (tem[2]==-1 && tem[5]==-1 && tem[8]==-1) || (tem[0]==-1 && tem[4]==-1 && tem[8]==-1) || (tem[2]==-1 && tem[4]==-1 && tem[6]==-1)){
                 l=1;
                        //  SDL_Delay(500);

        }
      
        if (tem[0] == 1)
        {
            SDL_BlitSurface(x, NULL, screen, &textPos1);

            if (rand == 0)
            {
                aff1 = 1;
                tem[0] = -1;
            }
            if (rand == 1)
            {
                aff2 = 1;
                tem[1] = -1;
            }
            if (rand == 2)
            {
                aff3 = 1;
                tem[2] = -1;
            }
            if (rand == 3)
            {
                aff4 = 1;
                tem[3] = -1;
            }
            if (rand == 4)
            {
                aff5 = 1;
                tem[4] = -1;
            }
            if (rand == 5)
            {
                aff6 = 1;
                tem[5] = -1;
            }
            if (rand == 6)
            {
                aff7 = 1;
                tem[6] = -1;
            }
            if (rand == 7)
            {
                aff8 = 1;
                tem[7] = -1;
            }
            if (rand == 8)
            {

                aff9 = 1;
                tem[8] = -1;
            }
        }
        if (tem[1] == 1)
        {
            SDL_BlitSurface(x, NULL, screen, &textPos2);
            if (rand == 0)
            {
                aff1 = 1;
                tem[0] = -1;
            }
            if (rand == 1)
            {
                aff2 = 1;
                tem[1] = -1;
            }
            if (rand == 2)
            {
                aff3 = 1;
                tem[2] = -1;
            }
            if (rand == 3)
            {
                aff4 = 1;
                tem[3] = -1;
            }
            if (rand == 4)
            {
                aff5 = 1;
                tem[4] = -1;
            }
            if (rand == 5)
            {
                aff6 = 1;
                tem[5] = -1;
            }
            if (rand == 6)
            {
                aff7 = 1;
                tem[6] = -1;
            }
            if (rand == 7)
            {
                aff8 = 1;
                tem[7] = -1;
            }
            if (rand == 8)
            {

                aff9 = 1;
                tem[8] = -1;
            }
        }
        if (tem[2] == 1)
        {
            SDL_BlitSurface(x, NULL, screen, &textPos3);
            if (rand == 0)
            {
                aff1 = 1;
                tem[0] = -1;
            }
            if (rand == 1)
            {
                aff2 = 1;
                tem[1] = -1;
            }
            if (rand == 2)
            {
                aff3 = 1;
                tem[2] = -1;
            }
            if (rand == 3)
            {
                aff4 = 1;
                tem[3] = -1;
            }
            if (rand == 4)
            {
                aff5 = 1;
                tem[4] = -1;
            }
            if (rand == 5)
            {
                aff6 = 1;
                tem[5] = -1;
            }
            if (rand == 6)
            {
                aff7 = 1;
                tem[6] = -1;
            }
            if (rand == 7)
            {
                aff8 = 1;
                tem[7] = -1;
            }
            if (rand == 8)
            {

                aff9 = 1;
                tem[8] = -1;
            }
        }
        if (tem[3] == 1)
        {
            SDL_BlitSurface(x, NULL, screen, &textPos4);
            if (rand == 0)
            {
                aff1 = 1;
                tem[0] = -1;
            }
            if (rand == 1)
            {
                aff2 = 1;
                tem[1] = -1;
            }
            if (rand == 2)
            {
                aff3 = 1;
                tem[2] = -1;
            }
            if (rand == 3)
            {
                aff4 = 1;
                tem[3] = -1;
            }
            if (rand == 4)
            {
                aff5 = 1;
                tem[4] = -1;
            }
            if (rand == 5)
            {
                aff6 = 1;
                tem[5] = -1;
            }
            if (rand == 6)
            {
                aff7 = 1;
                tem[6] = -1;
            }
            if (rand == 7)
            {
                aff8 = 1;
                tem[7] = -1;
            }
            if (rand == 8)
            {

                aff9 = 1;
                tem[8] = -1;
            }
        }
        if (tem[4] == 1)
        {
            SDL_BlitSurface(x, NULL, screen, &textPos5);
            if (rand == 0)
            {
                aff1 = 1;
                tem[0] = -1;
            }
            if (rand == 1)
            {
                aff2 = 1;
                tem[1] = -1;
            }
            if (rand == 2)
            {
                aff3 = 1;
                tem[2] = -1;
            }
            if (rand == 3)
            {
                aff4 = 1;
                tem[3] = -1;
            }
            if (rand == 4)
            {
                aff5 = 1;
                tem[4] = -1;
            }
            if (rand == 5)
            {
                aff6 = 1;
                tem[5] = -1;
            }
            if (rand == 6)
            {
                aff7 = 1;
                tem[6] = -1;
            }
            if (rand == 7)
            {
                aff8 = 1;
                tem[7] = -1;
            }
            if (rand == 8)
            {

                aff9 = 1;
                tem[8] = -1;
            }
        }
        if (tem[5] == 1)
        {
            SDL_BlitSurface(x, NULL, screen, &textPos6);
            if (rand == 0)
            {
                aff1 = 1;
                tem[0] = -1;
            }
            if (rand == 1)
            {
                aff2 = 1;
                tem[1] = -1;
            }
            if (rand == 2)
            {
                aff3 = 1;
                tem[2] = -1;
            }
            if (rand == 3)
            {
                aff4 = 1;
                tem[3] = -1;
            }
            if (rand == 4)
            {
                aff5 = 1;
                tem[4] = -1;
            }
            if (rand == 5)
            {
                aff6 = 1;
                tem[5] = -1;
            }
            if (rand == 6)
            {
                aff7 = 1;
                tem[6] = -1;
            }
            if (rand == 7)
            {
                aff8 = 1;
                tem[7] = -1;
            }
            if (rand == 8)
            {

                aff9 = 1;
                tem[8] = -1;
            }
        }
        if (tem[6] == 1)
        {
            SDL_BlitSurface(x, NULL, screen, &textPos7);
            if (rand == 0)
            {
                aff1 = 1;
                tem[0] = -1;
            }
            if (rand == 1)
            {
                aff2 = 1;
                tem[1] = -1;
            }
            if (rand == 2)
            {
                aff3 = 1;
                tem[2] = -1;
            }
            if (rand == 3)
            {
                aff4 = 1;
                tem[3] = -1;
            }
            if (rand == 4)
            {
                aff5 = 1;
                tem[4] = -1;
            }
            if (rand == 5)
            {
                aff6 = 1;
                tem[5] = -1;
            }
            if (rand == 6)
            {
                aff7 = 1;
                tem[6] = -1;
            }
            if (rand == 7)
            {
                aff8 = 1;
                tem[7] = -1;
            }
            if (rand == 8)
            {

                aff9 = 1;
                tem[8] = -1;
            }
        }
        if (tem[7] == 1)
        {
            SDL_BlitSurface(x, NULL, screen, &textPos8);
            if (rand == 0)
            {
                aff1 = 1;
                tem[0] = -1;
            }
            if (rand == 1)
            {
                aff2 = 1;
                tem[1] = -1;
            }
            if (rand == 2)
            {
                aff3 = 1;
                tem[2] = -1;
            }
            if (rand == 3)
            {
                aff4 = 1;
                tem[3] = -1;
            }
            if (rand == 4)
            {
                aff5 = 1;
                tem[4] = -1;
            }
            if (rand == 5)
            {
                aff6 = 1;
                tem[5] = -1;
            }
            if (rand == 6)
            {
                aff7 = 1;
                tem[6] = -1;
            }
            if (rand == 7)
            {
                aff8 = 1;
                tem[7] = -1;
            }
            if (rand == 8)
            {

                aff9 = 1;
                tem[8] = -1;
            }
        }
        if (tem[8] == 1)
        {
            SDL_BlitSurface(x, NULL, screen, &textPos9);
            if (rand == 0)
            {
                aff1 = 1;
                tem[0] = -1;
            }
            if (rand == 1)
            {
                aff2 = 1;
                tem[1] = -1;
            }
            if (rand == 2)
            {
                aff3 = 1;
                tem[2] = -1;
            }
            if (rand == 3)
            {
                aff4 = 1;
                tem[3] = -1;
            }
            if (rand == 4)
            {
                aff5 = 1;
                tem[4] = -1;
            }
            if (rand == 5)
            {
                aff6 = 1;
                tem[5] = -1;
            }
            if (rand == 6)
            {
                aff7 = 1;
                tem[6] = -1;
            }
            if (rand == 7)
            {
                aff8 = 1;
                tem[7] = -1;
            }
            if (rand == 8)
            {

                aff9 = 1;
                tem[8] = -1;
            }
        }

        if (aff1 == 1)
            SDL_BlitSurface(o, NULL, screen, &textPos1);
        if (aff2 == 1)
            SDL_BlitSurface(o, NULL, screen, &textPos2);
        if (aff3 == 1)
            SDL_BlitSurface(o, NULL, screen, &textPos3);
        if (aff4 == 1)
            SDL_BlitSurface(o, NULL, screen, &textPos4);
        if (aff5 == 1)
            SDL_BlitSurface(o, NULL, screen, &textPos5);
        if (aff6 == 1)
            SDL_BlitSurface(o, NULL, screen, &textPos6);
        if (aff7 == 1)
            SDL_BlitSurface(o, NULL, screen, &textPos7);
        if (aff8 == 1)
            SDL_BlitSurface(o, NULL, screen, &textPos8);
        if (aff9 == 1)
            SDL_BlitSurface(o, NULL, screen, &textPos9);

           if(w==1)
    {
            SDL_BlitSurface(bg1, NULL, screen, &pos);
            SDL_BlitSurface(win, NULL, screen, &winpose);   
            
 
    }
    if(l==1)
    {
        SDL_BlitSurface(bg1, NULL, screen, &pos);
        SDL_BlitSurface(lose, NULL, screen, &winpose);
        

         
    }

       

        SDL_Flip(screen);
    }
   
    SDL_FreeSurface(bg);
     SDL_FreeSurface(bg1);
}

int rechercher(int tem[], int n)
{
    int s = 0, i;
    for (i = 0; i < n; i++)
    {
        if (tem[i] == -1)
        {
            s++;
        }
    }
    return s;
}
int genererVal()
{
    int i;
    srand(time(NULL));
    i = (rand() % 9);
    return i;
}