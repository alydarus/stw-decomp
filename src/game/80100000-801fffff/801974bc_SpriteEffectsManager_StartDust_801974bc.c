/* SpriteEffectsManager_StartDust_801974bc @ 801974bc  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* dust (+0x1f54): 80192a3c builds it as effect type 1, which 80193aec names "dust"; the debug overlay
   8019ad50 prints its counts as "Dust", and its loader 800b8704 is in "dust_effects.cpp".
   Passes its other arguments on to 800bbff8, the one function it calls. */
#include "match/ctx.h"
struct V3;
typedef struct {
    char p0[0x1f54];
    void *dust;
} EffectTable;
void fn_800bbff8(void *, const void *a, const struct V3 *b);
void SpriteEffectsManager_StartDust_801974bc(EffectTable *table, const void *a, const struct V3 *b) {
    void *pool = table->dust;
    if (pool != 0) fn_800bbff8(pool, a, b);
}
