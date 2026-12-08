/* FUN_801766c4 @ 801766c4  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Picks a random float between +0x20 and +0x24 with Rng_float on the generator at 0x80479650, scales it by the
 * float at 0x80477c80 (50.0 in the DOL) and stores it as an unsigned integer at +0x2c.
 * Written from the binary and its Xbox counterpart 0x00128310, which has the same expression in this order:
 * (max - min) * random + min, then times the global.
 * GC 8020610c forwards the seed pointer: 8007c198/8007c1b4 load/store its word and 8007c1d0 returns the scaled result in f1.
 * GC 801766f0 lfs f0, -0x8000(r13) references D_80477c80; the unit uses the floating-point frame rate.
 * GC 801766e0 addi r3, r13, -0x6630 references D_80479650.
 * GC 801766e8 calls Rng_float at 80206100.
 * GC 80176700 calls __cvt_fp2unsigned at 802c3318.
 */
#include "match/ctx.h"

extern "C" {

typedef struct {
    char p0[0x20];
    f32 x20;
    f32 x24;
    char p28[4];
    u32 x2c;
} O801766c4;

extern s32 D_80479650;
extern f32 D_80477c80;
extern f32 Rng_float(s32 *seed);

void FUN_801766c4(O801766c4 *o) {
    o->x2c = ((o->x24 - o->x20) * Rng_float(&D_80479650) + o->x20) * D_80477c80;
}
}
