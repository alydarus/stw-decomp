/* Ent_ACT_GUARD_update_post_choice @ 801d878c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Without the object passed: clears the byte at +0x55 when +0x6c is set and the byte at +0x56 is clear. With it:
 * +0x5c = 2 plus a random float from fn_80206100 on the generator at 0x80479650.
 * Written from the binary (no twin with this shape). The only caller, Ent_ACT_GUARD_think_engaged, passes a pointer it got from a
 * virtual call, from +0x2c of an object, or 0; only its nullness is used here.
 * GC 8020610c forwards the seed pointer: 8007c198/8007c1b4 load/store its word and 8007c1d0 returns the scaled result in f1.
 * GC 801d87cc addi r3, r13, -0x6630 references D_80479650.
 * GC 801d87d0 calls fn_80206100 at 80206100.
 */
#include "match/ctx.h"

extern "C" {

typedef struct {
    char p0[0x55];
    u8 at_first;
    u8 hold_first;
    char p57[0x5c - 0x57];
    f32 timer;
    char p60[0x6c - 0x60];
    u32 target;
} O801d878c;

extern s32 D_80479650;
extern f32 Rng_float(s32 *seed);

void Ent_ACT_GUARD_update_post_choice(O801d878c *o, void *p) {
    if (!p) {
        if (o->target && !o->hold_first) {
            o->at_first = 0;
        }
    } else {
        o->timer = 2.0f + Rng_float(&D_80479650);
    }
}
}
