/* 800a93c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteManager_NewKeySetOfKind */
#include "match/ctx.h"
#define KeySet Shared_KeySet    /* the class with the constructor is below */
#include "match/key_set.h"
#include "include/shared/pixel_format_names.h"

extern "C" {
#undef KeySet
typedef unsigned char u8;
typedef unsigned short u16;
/* a KeySet as the sprite manager allocates it, with the byte behind it (constructor 80220adc) */
struct KeySet : SpriteManagerKeySet { KeySet(int kind); };
typedef struct Pool { int p0; unsigned cnt; unsigned max; SpriteManagerKeySet *tab[1]; } Pool;
typedef struct H { SpriteManagerKeySet *o; u16 idx; } H;
extern char D_8031bc60[];
extern void *Memory_Alloc(int, char *, char *, int, int);
extern "C++" inline void *operator new(unsigned long size, char *heap, char *file, int line, int align) { return Memory_Alloc(size, heap, file, line, align); }
static inline void body(Pool *pl, H *h, int a, int z) {
    int i = z;
    int off = i;
    SpriteManagerKeySet *o;
    for (; pl->tab[i] != 0; i++) off += 4;
    o = new (D_8031bc60, "GC_HW2_Release_Prefix.h", 0x33, 4) KeySet(a);
    pl->tab[i] = o;
    o->screen = 1;
    h->o = o;
    h->idx = i;
    pl->cnt++;
    if (pl->cnt > pl->max) pl->max = pl->cnt;
}
void SpriteManager_NewKeySetOfKind(Pool *pl, H *h, int a) { body(pl, h, a, 0); }
}
