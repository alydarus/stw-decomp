/* FUN_8016541c @ 8016541c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80165204 treats +0x64 as the mode, resetting it on a hit and selecting 80165774 at 0x10.
 * GC 80165388 increments it and 801654a8 handles mode 0xf separately.
 * GC 80165450 and 801654a8 both consume the receiver and the two forwarded integer arguments. */
#include "match/ctx.h"

typedef struct {
    char pad[0x64];
    u32 mode;
} S8016541C;

void fn_80165450(S8016541C *, int, int);
void fn_801654a8(S8016541C *, int, int);

void fn_8016541c(S8016541C *state, int a, int b) {
    if (state->mode == 0) {
        fn_80165450(state, a, b);
        return;
    }
    fn_801654a8(state, a, b);
}
