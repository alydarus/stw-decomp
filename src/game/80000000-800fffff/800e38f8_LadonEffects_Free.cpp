/* LadonEffects_Free @ 800e38f8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * GC 800e3958..800e397c iterates records of stride eight and reads the halfword at +4.
 * 8027a8e8, 801c03f8, 80245638 and 80242768 repeat the same release sequence, with the type-specific destructor for +8.
 * The loop is written as an inline here. Its original source boundary is inferred. Reviewed by GPT-6.2 Astra.
 * Callee contracts: 80268d78 takes the block to free (void *, as in its source); 802c2f6c is
 * __destroy_new_array with the destructor address, as in the published 801aa160; SpriteManager_Free is 800a9508 (table, index). */
#include "match/ctx.h"

/* 8-byte entry: id at +0x4 (lhzx at i*8 + 4). */
typedef struct {
    char pad0[4];
    u16 x4;
    char pad6[2];
} E800e38f8;

typedef struct {
    char pad0[8];
    void *x8;
    void *xc;
    char pad10[0xc];
    int x1c;
    E800e38f8 *x20;
    void *x24;
    E800e38f8 *x28;
} S800e38f8;

extern char D_8038b774[];
extern "C" void __destroy_new_array(void *, void *(*)(void *, s16));
extern "C" void fn_80268d78(void *);
extern "C" void SpriteManager_Free(void *, int);
extern "C" void *__dt__7EmitterFv(void *, s16);
extern "C" void *__dt__13Page_80074914Fv(void *, s16);

/* Hands every entry's id at +0x4 to SpriteManager_Free on the table at 0x8038b774. */
static inline void x20_i1(S800e38f8 *o) {
    int i;

    for (i = 0; i < o->x1c; i++) {
        SpriteManager_Free(D_8038b774, o->x20[i].x4);
    }
}

extern "C" void LadonEffects_Free(S800e38f8 *o) {
    if (o->x8) {
        __destroy_new_array(o->x8, __dt__7EmitterFv);
        o->x8 = 0;
    }
    if (o->xc) {
        fn_80268d78(o->xc);
        o->xc = 0;
    }
    x20_i1(o);
    if (o->x20) {
        __destroy_new_array(o->x20, __dt__13Page_80074914Fv);
        o->x20 = 0;
    }
    if (o->x28) {
        __destroy_new_array(o->x28, __dt__13Page_80074914Fv);
        o->x28 = 0;
    }
    if (o->x24) {
        fn_80268d78(o->x24);
        o->x24 = 0;
    }
}
