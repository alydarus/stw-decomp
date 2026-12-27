/* SpriteEffectsManager_StartPowerdustType1 @ 801972ac  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* powerdust (+0x1f58): 80192a3c builds it as effect type 2, which 80193aec names "powerdust"; the debug overlay
   8019ad50 prints its counts as "powerdust", and its loader 802887c8 is in "powerdust.cpp".
   Passes its other arguments on to 80288f58, which passes both vectors to 802890d0 (XYZ). */
#include "match/ctx.h"
#include "include/shared/limits.h"
struct V3;
typedef struct {
    char p0[SPRITE_EFFECTS_AT(0x1f58)];
    void *powerdust;
} SpriteEffectsManager;
void PowerdustPool_Start_b(void *, const struct V3 *a, const struct V3 *b);
void SpriteEffectsManager_StartPowerdustType1(SpriteEffectsManager *table, const struct V3 *a, const struct V3 *b) {
    void *pool = table->powerdust;
    if (pool != 0) PowerdustPool_Start_b(pool, a, b);
}
