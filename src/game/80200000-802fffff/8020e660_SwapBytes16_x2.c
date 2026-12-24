/* SwapBytes16_x2 @ 8020e660  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5; independent final review: GPT-6.1 Sol)
 * Rewritten from its structural twin 8020e648 (src/game/80200000-802fffff/8020e648_SwapBlendedVertex.c), in the earlier public revision e42a817. */
#include "match/ctx.h"

void SwapBytes16_x2(u16 *p) {
    p[0] = ((p[0] & 0xff00) >> 8) | ((p[0] & 0xff) << 8);
    p[1] = ((p[1] & 0xff00) >> 8) | ((p[1] & 0xff) << 8);
}
