/* 80277750 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterFireEffect_Start */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int a, b; } W2;
typedef struct { u8 a : 2, b : 2, c : 2, d : 2; } F;
typedef struct { float x, y, z; u8 u0, u1, p[2]; float *src; W2 w2; u8 c1c, c1d; F f; } O;
void CharacterFireEffect_Start(O *o, u8 u, float *s, const W2 *w) {
    o->u1 = u;
    o->u0 = 1;
    o->x = s[0];
    o->y = s[1];
    o->z = s[2];
    o->w2 = *w;
    o->c1d = 0;
    o->c1c = 0;
    o->src = s;
    o->f.a = o->f.b = o->f.c = 0;
}
