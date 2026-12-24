/* 800d1a5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OverlaySprites_Free */
#include "match/ctx.h"
extern char D_8038b774[];
typedef unsigned short u16;
typedef struct { u16 *x0; unsigned x4; char p[0]; } O;
extern void SpriteManager_Free(void *, int);
extern void Free__9PageArrayFv(void *);
extern void Free__11EffectArrayFv(void *);
void OverlaySprites_Free(O *o) {
    unsigned i;
    for (i = 0; i < o->x4; i++) SpriteManager_Free(D_8038b774, *(u16 *)((char *)o->x0 + i * 8 + 4));
    Free__9PageArrayFv(o);
    Free__11EffectArrayFv((char *)o + 8);
}
