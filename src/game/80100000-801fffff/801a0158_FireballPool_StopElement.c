/* 801a0158 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireballPool_StopElement */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { int x0, x4, x8; u32 xc; } R;
typedef struct { R *x0; short x4; u16 x6; } H;
typedef struct { H *h; int x4; } A;
typedef struct { char p[4]; char *x4; char p8[0x28 - 8]; A a[32]; A b[64]; char p328[0x374 - 0x328]; } S;
typedef struct { char p[8]; u32 used; S *pool; S **item; } O;
extern void PageTable_RemoveUse(void *, H *);
extern void FireballEffect_ReleaseSprites(S *);
static inline void rel(S *s, A *e, int m) {
    if (e->h->x0[e->h->x6].xc != 0xffffffff) {
        PageTable_RemoveUse(s->x4 + 0xc, e->h);
        e->h->x0[e->h->x6].xc = m;
    }
}
static inline void rng(S *s, int a, int b) {
    u32 j;
    for (j = a; j < b; j++) rel(s, (A *)((char *)s->b + j * 8), -1);
}
static inline void rng0(S *s, int b, int z) {
    u32 j;
    for (j = z; j < b; j++) rel(s, (A *)((char *)s->a + j * 8), -1);
}
void FireballPool_StopElement(O *o, int idx) {
    A *e;
    S *s;
    u32 i;
    u32 off;
    u32 k;
    s = (S *)((char *)o->pool + idx * 0x374);
    rng0(s, 0x20, 0);
    rng(s, 0, 0x40);
    FireballEffect_ReleaseSprites(s);
    for (k = 0; k < o->used; k++) {
        if (o->item[k] == s) {
            o->used--;
            if (k != o->used) {
                S *t;
                t = o->item[o->used];
                o->item[o->used] = o->item[k];
                o->item[k] = t;
            }
            break;
        }
    }
}
