/* 801a0158 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a0158; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The material names of this effect are app_fire with 32 sprites and app_smoke with 64 (table 0x80300978, read by 0x8019f480).
   0x801a1548 builds the arrays at +0x24 and +0x124. 0x801a03c8 and 0x801a0c4c use each handle at +4.
   These arrays view just the handles at that stride. order lists the effects in use first. */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { int x0, x4, x8; u32 xc; } R;
typedef struct { R *x0; short x4; u16 x6; } H;
typedef struct { H *h; char gap[4]; } A;
typedef struct { char p[4]; char *x4; char p8[0x28 - 8]; A fire_handles[32]; A smoke_handles[64]; char p328[0x374 - 0x328]; } S;
typedef struct { char p[8]; u32 x8; S *xc; S **order; } O;
extern void fn_8019a768(void *, H *);
extern void fn_801a02d0(S *);
static inline void rel(S *s, A *e, int m) {
    if (e->h->x0[e->h->x6].xc != 0xffffffff) {
        fn_8019a768(s->x4 + 0xc, e->h);
        e->h->x0[e->h->x6].xc = m;
    }
}
static inline void rng(S *s, int a, int b) {
    u32 j;
    for (j = a; j < b; j++) rel(s, (A *)((char *)s->smoke_handles + j * 8), -1);
}
static inline void rng0(S *s, int b, int z) {
    u32 j;
    for (j = z; j < b; j++) rel(s, (A *)((char *)s->fire_handles + j * 8), -1);
}
void fn_801a0158(O *o, int idx) {
    S *s;
    u32 i;
    u32 k;
    s = (S *)((char *)o->xc + idx * 0x374);
    rng0(s, 0x20, 0);
    rng(s, 0, 0x40);
    fn_801a02d0(s);
    for (k = 0; k < o->x8; k++) {
        if (o->order[k] == s) {
            o->x8--;
            if (k != o->x8) {
                S *t;
                t = o->order[o->x8];
                o->order[o->x8] = o->order[k];
                o->order[k] = t;
            }
            break;
        }
    }
}
