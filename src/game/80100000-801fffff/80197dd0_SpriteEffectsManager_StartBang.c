/* SpriteEffectsManager_StartBang @ 80197dd0  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* bang (+0x1fac): 80192a3c builds it as effect type 28, which 80193aec names "bang"; the debug overlay
   8019ad50 prints its counts as "Bangs", and its loader 8024c3e8 is in "impact_effects.cpp".
   80223f1c passes the vector and 7 in r4/r5. This wrapper forwards both to 8024ca60.
   Its matched callee also models an incoming f6 for w. The caller does not supply six floats. */
#include "match/ctx.h"
#include "include/shared/limits.h"
struct V3;
typedef struct {
    char p0[SPRITE_EFFECTS_AT(0x1fac)];
    void *bang;
} SpriteEffectsManager;
void BangPool_Start(void *, const struct V3 *pos, int a);
void SpriteEffectsManager_StartBang(SpriteEffectsManager *table, const struct V3 *pos, int a) {
    void *pool = table->bang;
    if (pool != 0) BangPool_Start(pool, pos, a);
}
