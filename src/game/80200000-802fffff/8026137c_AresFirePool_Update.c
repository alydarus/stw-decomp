/* 8026137c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFirePool_Update */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { float x, y, z; int w; } V4;
typedef struct { V4 *x0; u16 x4; u16 x6; } T;
typedef struct { T *p; u8 x4, x5, x6, x7; char p8[0x20 - 8]; } S;
typedef struct { char p[0xc]; char xc[4]; } H;
typedef struct { int x0; u16 x4; u16 x6; char p8[0x20 - 8]; S s[5]; char pc0[0xc8 - 0xc0]; H *xc8; char pcc[0xd4 - 0xcc]; } E;
typedef struct { char p[0x20]; S s; } ES;
typedef struct { int x0; int x4; int x8; E *xc; E **x10; } O;
extern void PageTable_RemoveUse(char *, T *);
extern u8 AresFireEffect_Update(E *, int, float);
static inline void rel(E *e, int z) {
    ES *s;
    int i;
    for (i = z; i < 4; i++) {
        s = (ES *)((S *)e + i);
        if (s->s.x6) {
            PageTable_RemoveUse(e->xc8->xc, s->s.p);
            s->s.x6 = z;
            s->s.p->x0[s->s.p->x6].w = -1;
        }
    }
    for (i = 4; i < 5; i++) {
        if (e->s[i].x6) {
            PageTable_RemoveUse(e->xc8->xc, e->s[i].p);
            e->s[i].x6 = 0;
            e->s[i].p->x0[e->s[i].p->x6].w = -1;
        }
    }
    e->x6 = 0;
    e->x4 = 0;
}
void AresFirePool_Update(O *o, int a, float f) {
    int i;
    for (i = 0; i < o->x8; i++) {
        if (AresFireEffect_Update(o->x10[i], a, f)) {
            o->x8 = o->x8 - 1;
            rel(o->x10[i], 0);
            if (o->x8 != i) {
                E *t = o->x10[o->x8];
                o->x10[o->x8] = o->x10[i];
                o->x10[i] = t;
            }
        }
    }
}
