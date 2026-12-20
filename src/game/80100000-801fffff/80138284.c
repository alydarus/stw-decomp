/* 80138284 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80138284 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float f; char q[6]; u8 b; char r[0x14 - 0xb]; } E;
typedef struct { char p[0xc5]; u8 bc5; } X;
typedef struct { char p[0x37c]; E e[8]; } T;
typedef struct { char p[0x30]; X *x30; char p34[8]; T *x3c; char p40[0x3c]; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; u8 b7d; } O;

u8 fn_80138284(O *o, u8 start, u8 n) {
    float best;
    u8 bi;
    u8 bc;
    u8 i;
    best = (-1.0f);
    o->c = 1;
    bi = 8;
    bc = 0x64;
    for (i = start; i < n; i++) {
        u8 k = (u8)(i + o->x30->bc5) & 7;
        if (o->x3c->e[k].f > best) {
            best = o->x3c->e[k].f;
            bc = o->x3c->e[k].b;
            bi = k;
        } else if (best == o->x3c->e[k].f) {
            if (bc > o->x3c->e[k].b) {
                best = o->x3c->e[k].f;
                bi = k;
                bc = o->x3c->e[k].b;
            }
        }
    }
    if (bi != 8) {
        o->b7d = bi;
        return 1;
    }
    return 0;
}
