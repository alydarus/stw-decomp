/* FUN_801e5888 @ 801e5888  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'bitf']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801e5828 tests the same State_803317D8 handle at +0x1c before 801e58d0, which sets it to -1. */
#include "match/ctx.h"

typedef struct State_803317D8 {
    char p0[0x1c];
    s32 handle;
    char p20[8];
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1;
} State_803317D8;

void fn_801e58d0(State_803317D8 *);

void fn_801e5888(State_803317D8 *state) {
    if (state->handle != -1) {
        fn_801e58d0(state);
    }
    state->b3 = 0;
}
