/* fn_801fe300 @ 801fe300  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; names reset to offsets/addresses: Claude Sonnet 5.5; review and fixes: GPT-6.1 Sol) */
/* Adapted from structural twin 80208ac8 (src/game/80200000-802fffff/80208ac8_FUN_80208ac8.c). */
#include "match/ctx.h"

typedef struct {
    char pad0[8];
    void *x8;
    void *xc;
    char x10[0x58];
    void *x68;
} S801fe300;

extern void *fn_801ff6a0(void *, s16);
extern void __destroy_new_array(void *, void *(*)(void *, s16));
extern void fn_80268d78(void *);
extern void fn_80199f24(void *);

void fn_801fe300(S801fe300 *o) {
    if (o->x8) {
        __destroy_new_array(o->x8, fn_801ff6a0);
        o->x8 = 0;
    }
    if (o->xc) {
        fn_80268d78(o->xc);
        o->xc = 0;
    }
    if (o->x68) {
        fn_80268d78(o->x68);
        o->x68 = 0;
    }
    fn_80199f24(o->x10);
}
