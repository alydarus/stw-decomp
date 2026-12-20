/* 80237644 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80237644 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct { char p0[0xc4]; int xc4; } A;
typedef struct { char p0[0xe0]; char xe0[0xb4]; int x194; float x198; float x19c; float x1a0; float x1a4; int x1a8; int x1ac; F8 x1b0; } E;
typedef struct { char p0[4]; void *x4; } O;
extern u8 fn_80239728(O *);
extern void fn_8007b3ec(void *);
extern void fn_800abb38(void *, void *);
void fn_80237644(O *o, int a, int b, float f) {
    float k = 1.0f;
    E *e;
    if (fn_80239728(o)) {
        if (((A *)o->x4)->xc4 == 0) k = 1.2f;
        else k = 0.8f;
    }
    e = (E *)o->x4;
    if (e->x1b0.a) fn_8007b3ec(e->xe0);
    e->x1ac = a;
    e->x198 = f;
    e->x19c = k;
    e->x194 = e->x198 / 0.05f;
    if (b != 0) {
        e->x1b0.a = 1;
        e->x1a0 = e->x198;
        e->x1a8 = e->x194 + b;
        {
            float d = 0.05f * e->x1a8;
            e->x1a4 = d - e->x1a0;
        }
    } else {
        e->x1b0.a = 0;
    }
    fn_800abb38(e->xe0, e->xe0);
}
