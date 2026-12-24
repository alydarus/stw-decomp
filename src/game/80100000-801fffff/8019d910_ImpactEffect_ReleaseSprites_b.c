/* 8019d910 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ImpactEffect_ReleaseSprites_b; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* store: the SpriteStore of the impact pool. The loader 8019d244 fills the one at +0x10 of the pool with 80199fd4
   and hands it to 8019d778, which keeps it at +0x3a8 of each element.
   spr (+0x368) is the name of 8019ee54 for the same sixteen pointers. */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[0xc]; u32 xc; } Q;
typedef struct { char *x0; char p4[2]; u16 x6; } H;
typedef struct {
    char p[0x368];
    H *spr[16];
    char *store;
} O;
extern void PageTable_RemoveUse(char *, H *);
static inline void body(O *o, int z) {
    u32 i = z;

    u32 m = 0xffffffff;
    for (; i < 16; i++) {
        H *h = *(H **)((char *)o->spr + i * sizeof(H *));
        Q *q = &((Q *)h->x0)[h->x6];
        if (q->xc != 0xffffffffu) {
            q->xc = m;
            PageTable_RemoveUse(o->store + 0xc, *(H **)((char *)o->spr + i * sizeof(H *)));
        }
    }
}
void ImpactEffect_ReleaseSprites_b(O *o) { body(o, 0); }
