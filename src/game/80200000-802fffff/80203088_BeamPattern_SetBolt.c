/* 80203088 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BeamPattern_SetBolt */
#include "match/ctx.h"
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x28]; V4 a, b; } O;
extern char sda13_m6630;
extern char D_8038d9e0[];
extern float Rng_float(char *);
extern int Rng_next(char *);
extern void LightList_StartPowerFlash(char *, V4 *, float);
void BeamPattern_SetBolt(void *self, const V4 *a, const V4 *b, O *o) {
    float t;
    o->a.x = a->x; o->a.y = a->y; o->a.z = a->z; o->a.w = a->w;
    o->b.x = b->x; o->b.y = b->y; o->b.z = b->z; o->b.w = b->w;
    t = Rng_float(&sda13_m6630);
    if (Rng_next(&sda13_m6630) % 4 == 0) LightList_StartPowerFlash(D_8038d9e0, &o->a, t);
}
