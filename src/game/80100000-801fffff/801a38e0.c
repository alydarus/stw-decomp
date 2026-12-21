/* 801a38e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a38e0; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_priestess" (0x801a3474): objects of 0x1a98 bytes with 128 sprites in 8 pages. order lists the ones in use first. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[4]; u8 b4; char p5[3]; int x8; char pc[0x1a98 - 0xc]; } E;
typedef struct { char p[8]; int x8; E *xc; E **order; } O;
extern u8 fn_801a3bec(E *, void *);
extern void fn_801a3b58(E *);
static inline void rem(O *o, E *e, int z) {
    int j = z;
    for (; j < o->x8; j++) {
        if (o->order[j] == e) {
            o->x8--;
            if (j != o->x8) {
                E *t = o->order[o->x8];
                o->order[o->x8] = o->order[j];
                o->order[j] = t;
            }
            return;
        }
    }
}
void fn_801a38e0(O *o, void *p) {
    int i;
    E *e;
    for (i = 0; i < o->x8; i++) {
        if (!fn_801a3bec(o->order[i], p) && o->order[i]->b4) {
            e = &o->xc[o->order[i]->x8];
            fn_801a3b58(e);
            rem(o, e, 0);
        }
    }
}
