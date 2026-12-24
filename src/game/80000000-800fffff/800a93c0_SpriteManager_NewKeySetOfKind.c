/* 800a93c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteManager_NewKeySetOfKind */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct Ob { char p[0x194]; u8 b194; } Ob;
typedef struct Pool { int p0; unsigned cnt; unsigned max; Ob *tab[1]; } Pool;
typedef struct H { Ob *o; u16 idx; } H;
extern char D_802f5710[];
extern char D_8031bc60[];
extern void *Memory_Alloc(int, char *, char *, int, int);
extern Ob *__ct__6KeySetFi(void *, int);
static inline void body(Pool *pl, H *h, int a, int z) {
    int i = z;
    int off = i;
    Ob *o;
    for (; pl->tab[i] != 0; i++) off += 4;
    o = (Ob *)Memory_Alloc(0x198, D_8031bc60, D_802f5710 + 0x172, 0x33, 4);
    if (o) o = __ct__6KeySetFi(o, a);
    pl->tab[i] = o;
    o->b194 = 1;
    h->o = o;
    h->idx = i;
    pl->cnt++;
    if (pl->cnt > pl->max) pl->max = pl->cnt;
}
void SpriteManager_NewKeySetOfKind(Pool *pl, H *h, int a) { body(pl, h, a, 0); }
