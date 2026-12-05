/* fn_801aa160 @ 801aa160  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; names reset to offsets/addresses: Claude Sonnet 5.5; review and fixes: GPT-6.1 Sol) */
/* Adapted from structural twin 80208ac8 (src/game/80200000-802fffff/80208ac8_FUN_80208ac8.c). */
#include "match/ctx.h"

typedef struct {
    char pad0[0xc];
    void *xc;
    void *x10;
    void *x14;
} S801aa160;

extern void *fn_801aaea8(void *, s16);
extern void *fn_801ab0d4(void *, s16);
extern void __destroy_new_array(void *, void *(*)(void *, s16));
extern void fn_80268d78(void *);

void fn_801aa160(S801aa160 *o) {
    if (o->xc) {
        __destroy_new_array(o->xc, fn_801aaea8);
        o->xc = 0;
    }
    if (o->x10) {
        fn_80268d78(o->x10);
        o->x10 = 0;
    }
    if (o->x14) {
        __destroy_new_array(o->x14, fn_801ab0d4);
        o->x14 = 0;
    }
}
