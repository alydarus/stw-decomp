/* SpriteEffectsManager_StartDustSteam @ 801971fc  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* dust (+0x1f54): 80192a3c builds it as effect type 1, which 80193aec names "dust"; the debug overlay
   8019ad50 prints its counts as "Dust", and its loader 800b8704 is in "dust_effects.cpp".
   Passes its other arguments on to 800bbf18, which forwards the position to 800bc058 (XYZ). */
#include "match/ctx.h"
#include "include/shared/limits.h"
struct V3;
typedef struct {
    char p0[SPRITE_EFFECTS_AT(0x1f54)];
    void *dust;
} SpriteEffectsManager;
void DustEffects_StartSteam(void *, const void *a, const struct V3 *b);
void SpriteEffectsManager_StartDustSteam(SpriteEffectsManager *table, const void *a, const struct V3 *b) {
    void *pool = table->dust;
    if (pool != 0) DustEffects_StartSteam(pool, a, b);
}
