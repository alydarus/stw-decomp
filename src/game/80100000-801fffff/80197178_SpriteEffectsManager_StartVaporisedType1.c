/* SpriteEffectsManager_StartVaporisedType1 @ 80197178  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* vaporised (+0x1f74): 80192a3c builds it as effect type 11, which 80193aec names "vaporised"; the debug overlay
   8019ad50 prints its counts as "Gassings", and its loader 8027c6e0 is in "vaporise_effect.cpp".
   Passes its other arguments on to 8027ceb4, the one function it calls. */
#include "match/ctx.h"
#include "include/shared/limits.h"
struct V4;
typedef struct {
    char p0[SPRITE_EFFECTS_AT(0x1f74)];
    void *vaporised;
} SpriteEffectsManager;
void VaporisedPool_Start_b(void *, const struct V4 *pos, void *b);
void SpriteEffectsManager_StartVaporisedType1(SpriteEffectsManager *table, const struct V4 *pos, void *b) {
    void *pool = table->vaporised;
    if (pool != 0) VaporisedPool_Start_b(pool, pos, b);
}
