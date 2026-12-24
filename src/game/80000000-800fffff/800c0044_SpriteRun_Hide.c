/* 800c0044 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteRun_Hide */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct {
    char *base;
    char p[2];
    u16 h;
} E;
typedef struct {
    E *x0;
    unsigned x4;
    u8 n;
} O;
typedef struct {
    int a, b, c, d;
} S;
void SpriteRun_Hide(O *o) {
    unsigned i;
    unsigned n;
    E *e;
    unsigned c;
    n = o->n;
    c = o->x4;
    e = o->x0;
    for (i = 0; i != n; i++) {
        if (c == 16) {
            c = 0;
            e++;
        }
        ((S *)(e->base + e->h * 16))[c].d = -1;
        c++;
    }
}
