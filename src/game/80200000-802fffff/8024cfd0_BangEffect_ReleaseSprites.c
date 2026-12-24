/* 8024cfd0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BangEffect_ReleaseSprites */
#include "match/ctx.h"
#include "include/shared/sprite_ref.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u32 *x0; u16 h4; u16 h6; } P;
typedef struct { SpriteRef h; char p[0xc]; } A;
typedef struct { SpriteRef h; char p[0x1c]; } B;
typedef struct { char p[0xc]; char xc[4]; } Q;
typedef struct { char p[8]; Q *x8; char pc[0x48 - 0xc]; A a[32]; B b[2]; } O;
extern void PageTable_RemoveUse(void *, P *);
static inline P *hp(SpriteRef h) { return SPRITE_REF_GET_LIVE(P, h); }
static inline void rel(SpriteRef *h) {
    if (SPRITE_REF_IS_LIVE(*h)) {
        P *p = hp(*h);
        p->x0[p->h6 * 4 + 3] = -1;
        SPRITE_REF_CLEAR_LIVE(*h);
    }
}
void BangEffect_ReleaseSprites(O *o) {
    int i;
    for (i = 0; i < 32; i++) {
        if (SPRITE_REF_IS_LIVE(((A *)o->a)[i].h)) {
            rel(&((A *)o->a)[i].h);
            PageTable_RemoveUse(o->x8->xc, hp(((A *)o->a)[i].h));
        }
    }
    for (i = 0; i < 2; i++) {
        if (SPRITE_REF_IS_LIVE(((B *)o->b)[i].h)) {
            rel(&((B *)o->b)[i].h);
            PageTable_RemoveUse(o->x8->xc, hp(((B *)o->b)[i].h));
        }
    }
}
