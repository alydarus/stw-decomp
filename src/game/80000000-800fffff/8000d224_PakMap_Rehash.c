/* 8000d224 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PakMap_Rehash; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The two keys at +0xc and +0x10 mark empty and deleted entries of the hash table: the names of 8000da38 and 8000c3e0,
   which skip entries whose key equals either. */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { u32 x0; u32 x4; u32 x8; } E;
typedef struct { u32 n; E *tab; int x8; u32 empty; u32 deleted; } O;
typedef struct { E *p; } H;
extern char D_803115d0[];
extern char D_802df550[];
extern E *Memory_Alloc(u32, void *, char *, int, int);
extern void insert__6PakMapFRC3KeyRC5Where(O *, E *, u32 *);
extern void OwnedBuffer_dtor(H *);
void resize__6PakMapFUi(O *o, u32 n) {
    H h;
    E *end;
    E *p;
    E *e;
    u32 i;
    E *old;
    h.p = o->tab;
    old = o->tab;
    p = old;
    end = old + o->n;
    o->n = n;
    o->tab = Memory_Alloc((o->n * sizeof(E) + 3) & ~3, D_803115d0, D_802df550 + 0x19c, 0x38, 4);
    for (i = 0; i < o->n; i++) {
        e = &o->tab[i];
        if (e) e->x0 = o->empty;
    }
    for (; p != end; p++) {
        if (p->x0 != o->empty && p->x0 != o->deleted) insert__6PakMapFRC3KeyRC5Where(o, p, &p->x4);
    }
    OwnedBuffer_dtor(&h);
}
