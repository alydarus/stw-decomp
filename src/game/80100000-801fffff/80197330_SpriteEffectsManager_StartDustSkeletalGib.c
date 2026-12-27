/* SpriteEffectsManager_StartDustSkeletalGib @ 80197330  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* dust (+0x1f54): 80192a3c builds it as effect type 1, which 80193aec names "dust"; the debug overlay
   8019ad50 prints its counts as "Dust", and its loader 800b8704 is in "dust_effects.cpp".
   800bb2e4 reads the owner position at +0x14 and bone data at +0x188 and +0x18c. */
#include "match/ctx.h"
#include "include/shared/limits.h"
struct O;
typedef struct {
    char p0[SPRITE_EFFECTS_AT(0x1f54)];
    void *dust;
} SpriteEffectsManager;
void DustEffects_StartSkeletalGib(void *, const struct O *owner);
void SpriteEffectsManager_StartDustSkeletalGib(SpriteEffectsManager *table, const struct O *owner) {
    void *pool = table->dust;
    if (pool != 0) DustEffects_StartSkeletalGib(pool, owner);
}
