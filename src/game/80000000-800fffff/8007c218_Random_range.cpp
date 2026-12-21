/* Random_range @ 8007c218  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: result in lo..hi, both included; see below.
 * Range generator: steps the seed at the pointer (x * 0x343fd + 0x269ec3) and scales its bits 16-30 to lo..hi.
 * Structural twin 8007c1dc (e42a817), the same generator for 0..n; Rng_range (0x80206140) only forwards to this one.
 * The 15-bit step is a separate inline: written in the expression, the multiply takes its operands the other way.
 * GC 8007c21c/8007c23c load and store a wrapping 32-bit seed; Xbox 0x112a0 and 0x112e0 repeat the 15-bit generator step.
 */
#include "match/ctx.h"

extern "C" {

static inline int rand15(u32 *seed) {
    *seed = *seed * 0x343fd + 0x269ec3;
    return (*seed >> 16) & 0x7fff;
}

int Random_range(u32 *seed, int lo, int hi) {
    return lo + ((hi + 1 - lo) * rand15(seed) - 1) / 0x7fff;
}
}
