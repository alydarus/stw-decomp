/* SpriteEffectsManager_StartPriestessSteam @ 80197254  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* priestessSteam (+0x1f84): 80192a3c builds it as effect type 17, which 80193aec names "priestess steam"; the debug overlay
   8019ad50 prints its counts as "Priestess steam", and its loader 80293170 is in "priestess_steam_cloud.cpp".
   Passes its other arguments on to 80293778, the one function it calls. */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef struct {
    char p0[SPRITE_EFFECTS_AT(0x1f84)];
    void *priestessSteam;
} SpriteEffectsManager;
void PriestessSteamPool_Start(void *, const void *a, const void *b);
void SpriteEffectsManager_StartPriestessSteam(SpriteEffectsManager *table, const void *a, const void *b) {
    void *pool = table->priestessSteam;
    if (pool != 0) PriestessSteamPool_Start(pool, a, b);
}
