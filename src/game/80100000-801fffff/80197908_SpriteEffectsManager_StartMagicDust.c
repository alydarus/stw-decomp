/* SpriteEffectsManager_StartMagicDust @ 80197908  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* magicDust (+0x1f5c): 80192a3c builds it as effect type 3, which 80193aec names "magic dust"; the debug overlay
   8019ad50 prints its counts as "Magic dust", and its loader 8021ff90 is in "twinkle_effect.cpp".
   Passes its other arguments on to 80220510, the one function it calls. */
#include "match/ctx.h"
#include "include/shared/limits.h"
struct V3;
typedef struct {
    char p0[SPRITE_EFFECTS_AT(0x1f5c)];
    void *magicDust;
} SpriteEffectsManager;
void MagicDustPool_Start(void *, const struct V3 *pos, const struct V3 *b, const void *c, void *d);
void SpriteEffectsManager_StartMagicDust(SpriteEffectsManager *table, const struct V3 *pos, const struct V3 *b, const void *c, void *d) {
    void *pool = table->magicDust;
    if (pool != 0) MagicDustPool_Start(pool, pos, b, c, d);
}
