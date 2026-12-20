/* 800ccbec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800ccbec */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { int a, b, c, w; } S16;
typedef struct { S16 *x0; u16 h4; u16 h6; } P;
typedef struct { P *x0; unsigned x4; P *x8; unsigned xc; char p10[0x40 - 0x10]; u8 b40; char p41[3]; P *x44; unsigned x48; P *x4c; unsigned x50; char p54[0x80 - 0x54]; unsigned x80; } O;
static inline void inv(P *p, unsigned i) {
    int k;
    for (k = 6; k != 0; k--) {
        if (i == 16) {
            i = 0;
            p++;
        }
        (p->x0 + p->h6)[i].w = -1;
        i++;
    }
}
void fn_800ccbec(O *o, unsigned key) {
    if (key != o->x80) return;
    o->x80 = 0;
    o->b40 = 0;
    inv(o->x0, o->x4);
    { P *q = o->x8; *(int *)((char *)q->x0 + (q->h6 << 4) + (o->xc << 4) + 0xc) = -1; }
    inv(o->x44, o->x48);
    inv(o->x4c, o->x50);
}
