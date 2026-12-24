/* 802777c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterFirePool_Update */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char *x0; u16 x4; u16 x6; } H;
typedef struct { char p0[0x10]; H *x30; char p14[6]; u8 x3a; char p1b[0x20 - 0x1b]; } Slot;
typedef struct E {
    char p0[0xd];
    u8 xd;
    char pe[0x10 - 0xe];
    int x10;
    char p14[0x1e - 0x14];
    u16 b0 : 2;
    u16 b1 : 2;
    u16 b2 : 2;
    u16 a0 : 3;
    u16 a1 : 3;
    u16 a2 : 3;
    u16 r : 1;
    Slot s[4];
} E;
typedef struct O {
    char p0[8];
    int x8;
    char pc[4];
    E **x10;
    char x14[0x20 - 0x14];
    char x20[0x34 - 0x20];
    char x34[4];
} O;
extern void *D_8033f70c[];
extern u8 CharacterFireEffect_Update(E *, void *, void *, void *, void *, float);
extern void PageTable_RemoveUse(void *, H *);
typedef struct { char p0[0x30]; H *x30; char p34[6]; u8 x3a; } S2;
static inline void rel(O *o, S2 *s, int z, int m) {
    if (s->x3a) {
        PageTable_RemoveUse(o->x20, s->x30);
        s->x3a = z;
        *(int *)(s->x30->x0 + s->x30->x6 * 16 + 0xc) = m;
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
void CharacterFirePool_Update(O *o, void *q, float f) {
    E *e;
    int i;
    for (i = 0; i < o->x8; i++) {
        if (CharacterFireEffect_Update(o->x10[i], o->x34, o->x14, D_8033f70c[o->x10[i]->xd], q, f)) {
            int j;
            o->x8--;
            e = o->x10[i];
            rng0(o, e, 2, 0);
            rng(o, e, 2, 3, 0);
            rng(o, e, 3, 4, 0);
            e->x10 = 0;
            e->a0 = e->a1 = e->a2 = 0;
            e->b0 = e->b1 = e->b2 = 0;
            if (o->x8 != i) {
                E *t = o->x10[o->x8];
                o->x10[o->x8] = o->x10[i];
                o->x10[i] = t;
            }
        }
    }
}
