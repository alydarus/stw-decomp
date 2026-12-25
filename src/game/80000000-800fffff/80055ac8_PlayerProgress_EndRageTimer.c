/* PlayerProgress_EndRageTimer @ 80055ac8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   timers: 80055720 restores and 80055820 saves the six floats at progress +0x08..0x1c, 80055858 counts them down.
   Names of the first three: the debug menu (800eace0, texts at 8031d160 + 0x40 * item) starts them with
   "Flaming arrows" (80055d08), "Rage pickup" (80055cd4) and "Invisible" (80055c1c). progress: character_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct PlayerProgress { char p0[8]; f32 timers[6]; } PlayerProgress;
extern char D_8038D9E0[];
extern void PlayerProgress_InitScaleTables(PlayerProgress *);
extern void SceneLighting_EndRage(void *);

void PlayerProgress_EndRageTimer(PlayerProgress *p) {
    p->timers[1] = 0.0f;
    /* ORIGINAL FAULT: this also resets the damage factors, so a running damage pickup (timer 3) loses its effect. */
    PlayerProgress_InitScaleTables(p);
    SceneLighting_EndRage(D_8038D9E0);
}
