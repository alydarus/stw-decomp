/* SpriteEffectsManager_StartVaporised_8019714c @ 8019714c  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* vaporised (+0x1f74): 80192a3c builds it as effect type 11, which 80193aec names "vaporised"; the debug overlay
   8019ad50 prints its counts as "Gassings", and its loader 8027c6e0 is in "vaporise_effect.cpp".
   Passes its other arguments on to 8027cd08, the one function it calls. */
#include "match/ctx.h"
struct V4;
typedef struct {
    char p0[0x1f74];
    void *vaporised;
} EffectTable;
void fn_8027cd08(void *, const struct V4 *pos, void *b);
void SpriteEffectsManager_StartVaporised_8019714c(EffectTable *table, const struct V4 *pos, void *b) {
    void *pool = table->vaporised;
    if (pool != 0) fn_8027cd08(pool, pos, b);
}
