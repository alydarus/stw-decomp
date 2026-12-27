/* Camera_SetScreen @ 800ff42c EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
/* Camera and the parameters as in 800ff398; background, view_distance: 8008104c, 800816d8. +0x3c: no reader found. */
#include "match/ctx.h"

void Colour_Copy(void *, void *);
typedef struct Camera { char p0[0x14]; char background[4]; char p18[0x3c - 0x18]; int unread_3c, view_distance; } Camera;

typedef struct { u8 r, g, b, a; } Colour;
void Camera_SetScreen(Camera *camera, int a, int b, Colour background) {
    Colour_Copy(camera->background, &background);
    camera->unread_3c = a;
    camera->view_distance = b;
}
