/* 800e07c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Lights_GetGlareColour */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 r, g, b; } C;
typedef struct { char p[0xc8]; u8 b0 : 1, b1 : 7; char q[0x100 - 0xc9]; } E;
typedef struct { E e[0x11]; } O;
extern void Light_GetGlareColour(E *, C *);
void Lights_GetGlareColour(O *o, C *out) {
    unsigned i;
    C t;
    out->r = 0; out->g = 0; out->b = 0;
    for (i = 0; i < 0x11; i++) {
        E *e = &o->e[i];
        if (e->b0) {
            Light_GetGlareColour(e, &t);
            out->r += t.r; out->g += t.g; out->b += t.b;
        }
    }
}
