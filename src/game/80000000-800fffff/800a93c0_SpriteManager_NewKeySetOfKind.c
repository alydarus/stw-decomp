/* 800a93c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteManager_NewKeySetOfKind */
#include "match/ctx.h"
#include "match/key_set.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct Pool { int p0; unsigned cnt; unsigned max; SpriteManagerKeySet *tab[1]; } Pool;
typedef struct H { SpriteManagerKeySet *o; u16 idx; } H;
extern char D_802f5710[];
extern char D_8031bc60[];
extern void *Memory_Alloc(int, char *, char *, int, int);
extern SpriteManagerKeySet *__ct__6KeySetFi(void *, int);
static inline void body(Pool *pl, H *h, int a, int z) {
    int i = z;
    int off = i;
    SpriteManagerKeySet *o;
    for (; pl->tab[i] != 0; i++) off += 4;
    o = (SpriteManagerKeySet *)Memory_Alloc(sizeof(SpriteManagerKeySet), D_8031bc60, D_802f5710 + 0x172, 0x33, 4);
    if (o) o = __ct__6KeySetFi(o, a);
    pl->tab[i] = o;
    o->x194 = 1;
    h->o = o;
    h->idx = i;
    pl->cnt++;
    if (pl->cnt > pl->max) pl->max = pl->cnt;
}
void SpriteManager_NewKeySetOfKind(Pool *pl, H *h, int a) { body(pl, h, a, 0); }
