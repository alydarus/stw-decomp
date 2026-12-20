/* 801ef5e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801ef5e0 */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } V4;
typedef struct { char p[0xc]; f32 x; char p10[0xc]; f32 y; char p20[0xc]; f32 z; char p30[0x10]; } M;
typedef struct { char p[4]; int x4; char p8[0x624 - 8]; u8 x624; char p625[5]; u8 x62a; } C;
typedef struct { char p[0x188]; C *x188; M *x18c; } B;
typedef struct { f32 x0, x4, x8, xc; B *x10; char p14[5]; u8 x19 : 1; } A;
extern M D_803CC888;
static inline void set4(V4 *o, f32 x, f32 y, f32 z, f32 w) { o->x = x; o->y = y; o->z = z; o->w = w; }
void fn_801ef5e0(A *a, V4 *out, f32 arg2, f32 arg3, f32 w)
{
    u8 k;
    if (a->x19) {
        B *b = a->x10;
        C *c = b->x188;
        M *m;
        if (c == 0) {
            b = (B *)&D_803CC888;
        } else {
            k = c->x62a;
            if (k >= c->x4) k = c->x624;
            b = (B *)&b->x18c[k];
        }
        m = (M *)b;
        set4(out, m->x, m->y, m->z, w);
    } else {
        out->x = a->x0;
        out->y = a->x4;
        out->z = a->x8;
        out->w = a->xc;
    }
}
