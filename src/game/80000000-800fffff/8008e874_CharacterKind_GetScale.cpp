/* CharacterKind_GetScale @ 8008e874  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Stores the float at +0x7c of entry i of the 0x84-byte table at 0x803c2e54 through the third parameter; when the
 * first flag bit of the entry's +0x82 is set, scales it by a random factor between 0.95 and 1.05 (fn_80206100 on the
 * generator at 0x80479650).
 * Written from the binary and its Xbox counterpart 0x000302f0 (a method that ignores this, as here the first
 * parameter is not read): same load, same bit (0x01 there, the first bit-field member; 0x80 here), and the factor
 * random * 0.1 + 1 - 0.05, which the DOL computes as 2 * (0.05 * random) + 1 - 0.05.
 * GC 8020610c forwards the seed pointer: 8007c198/8007c1b4 load/store its word and 8007c1d0 returns the scaled result in f1.
 * GC 8008e880 lis r3, -0x7fc4 references D_803c2e54.
 * GC 8008e8ac addi r3, r13, -0x6630 references D_80479650.
 * GC 8008e8b0 calls fn_80206100 at 80206100.
 */
#include "match/ctx.h"

extern "C" {

typedef struct {
    u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1;
    u8 b3 : 1, b2 : 1, b1 : 1, b0 : 1;
} F8;

/* 0x84-byte entry */
typedef struct {
    char p0[0x7c];
    f32 x7c;
    char p80[2];
    F8 x82;
    char p83[0x84 - 0x83];
} E8008e874;

extern E8008e874 D_803c2e54[];
extern s32 D_80479650;
extern f32 Rng_float(s32 *seed);

void CharacterKind_GetScale(void *o, int i, f32 *out) {
    *out = D_803c2e54[i].x7c;
    if (D_803c2e54[i].x82.b7) {
        *out *= 1.0f + 2.0f * (0.05f * Rng_float(&D_80479650)) - 0.05f;
    }
}
}
