
/*
  1) Blit to screen. Call dirty_rect() for each place
  2) dirty_update() to refresh the display.
  3) dirty_restore() to restore background. Mark these as dirty.

  Use dirty_*_bg() if the background changes.
 */

#ifndef DIRTY_H
#define DIRTY_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <SDL3/SDL.h>

#define DIRTY_TILE_SIZE 64

void dirty_setup(int xsize, int ysize);
/* Fullscreen back-buffer: set to the actual window surface when the game
   render surface (target) is smaller than the window. dirty_update will scale
   the render surface onto real_screen before presenting. Pass NULL
   to restore direct (windowed) mode. */
void dirty_set_real_screen(SDL_Surface *s);
/* Scale target onto the real screen; only valid while one is set. */
void dirty_scale(SDL_Surface *target);
void dirty_rect(SDL_Rect *r);
void dirty_all();
void dirty_rect_bg(SDL_Rect *r);
void dirty_all_bg();
void dirty_update(SDL_Surface *target);
void dirty_restore(SDL_Surface *target, SDL_Surface *background, 
		   int bg_xoff, int bg_yoff);

#endif
