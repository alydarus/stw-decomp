/* FUN_800ff42c @ 800ff42c EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
/* Camera and the parameters as in 800ff398. */
#include "match/ctx.h"

void fn_800ff470(void *, int, int, int);
typedef struct Camera { char p0[0x14]; char x14[0x3c - 0x14]; int x3c, x40; } Camera;

void fn_800ff42c(Camera *camera, int a, int b, int background) {
    fn_800ff470(camera->x14, background, b, background);
    camera->x3c = a;
    camera->x40 = b;
}
