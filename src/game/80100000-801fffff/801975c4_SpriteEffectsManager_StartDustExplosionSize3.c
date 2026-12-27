/* SpriteEffectsManager_StartDustExplosionSize3 @ 801975c4  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* dust (+0x1f54): 80192a3c builds it as effect type 1, which 80193aec names "dust"; the debug overlay
   8019ad50 prints its counts as "Dust", and its loader 800b8704 is in "dust_effects.cpp".
   Passes its other arguments on to 800ba4f0, the one function it calls. */
#include "match/ctx.h"
#include "include/shared/limits.h"
struct V4;
typedef struct {
    char p0[SPRITE_EFFECTS_AT(0x1f54)];
    void *dust;
} SpriteEffectsManager;
void DustEffects_StartExplosionSize3(void *, const struct V4 *pos);
void SpriteEffectsManager_StartDustExplosionSize3(SpriteEffectsManager *table, const struct V4 *pos) {
    void *pool = table->dust;
    if (pool != 0) DustEffects_StartExplosionSize3(pool, pos);
}
