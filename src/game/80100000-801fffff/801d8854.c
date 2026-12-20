/* 801d8854 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d8854 */
#include "match/ctx.h"
typedef unsigned char u8;
extern float D_80360434[]; extern char sda13_m6630;
extern float fn_80206100(void *);
typedef struct { char p[0x2d8]; int a, b; } T;
typedef struct { char p[0x20]; T *x20; char q[0x30]; u8 b54; char r[7]; float f5c, f60; } O;
void fn_801d8854(O *o, unsigned r4) {
    if (r4 == 0) {
        o->f5c = o->f5c - D_80360434[1];
        if (o->f5c <= 0.0f) {
            T *t;
            o->b54 = 0;
            o->f60 = 1.0f + fn_80206100(&sda13_m6630);
            t = o->x20;
            t->a = 211;
            t->b = 0;
        }
    }
}
