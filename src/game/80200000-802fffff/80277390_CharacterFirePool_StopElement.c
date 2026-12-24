/* 80277390 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterFirePool_StopElement */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[0xc]; u32 xc; } Q;
typedef struct { Q *x0; char p4[2]; u16 x6; } H;
typedef struct { char p[0x30]; H *x30; char p34[6]; u8 x3a; } S;
typedef struct { u16 f : 2, e : 2, d : 2, c : 3, b : 3, a : 3, z : 1; } BF;
typedef struct { char p[0x10]; int x10; char p14[0x1e - 0x14]; BF x1e; char p20[0x70 - 0x20]; H *x70; char p74[6]; u8 x7a; char p7b[0x90 - 0x7b]; H *x90; char p94[6]; u8 x9a; } E;
typedef struct { char p[8]; int x8; char *xc; void **x10; char p14[0xc]; char x20[4]; } O;
extern void PageTable_RemoveUse(char *, H *);
typedef struct { char p0[0x30]; H *x30; char p34[6]; u8 x3a; } S2;
static inline void rel(O *o, S2 *s, int z, int m) {
    if (s->x3a) {
        PageTable_RemoveUse(o->x20, s->x30);
        s->x3a = z;
        *(u32 *)((char *)s->x30->x0 + s->x30->x6 * 16 + 0xc) = m;
    }
}
static inline void rng(O *o, E *e, int a, int b, int z) {
    int j;
    for (j = a; j < b; j++) rel(o, (S2 *)((char *)e + j * 0x20), z, -1);
}
static inline void rng0(O *o, E *e, int b, int z) {
    int j;
    for (j = z; j < b; j++) rel(o, (S2 *)((char *)e + j * 0x20), z, -1);
}
static inline void _blk0(O * o, int off) {
    int j;
    for (j = 0; j < o->x8; j++) {
        if (o->x10[j] == (o->xc + off)) {
            o->x8--;
            if (j != o->x8) {
                void *t;
                t = o->x10[o->x8];
                o->x10[o->x8] = o->x10[j];
                o->x10[j] = t;
            }
            break;
        }
    }
}
void CharacterFirePool_StopElement(O *o, int idx) {
    E *e;
    int off;
    off = idx * 0xa0;
    e = (E *)(o->xc + off);
    rng0(o, e, 2, 0);
    rng(o, e, 2, 3, 0);
    rng(o, e, 3, 4, 0);
    e->x10 = 0;
    e->x1e.c = e->x1e.b = e->x1e.a = 0;
    e->x1e.f = e->x1e.e = e->x1e.d = 0;
    {
    int j;
    for (j = 0; j < o->x8; j++) {
        if (o->x10[j] == (o->xc + off)) {
            o->x8--;
            if (j != o->x8) {
                void *t;
                t = o->x10[o->x8];
                o->x10[o->x8] = o->x10[j];
                o->x10[j] = t;
            }
            break;
        }
    }
    }
}
