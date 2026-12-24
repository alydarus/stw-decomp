/* 80055dfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_ClearRageAndInvisible; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   timers: 80055720 restores and 80055820 saves the six floats at progress +0x08..0x1c, 80055858 counts them down.
   Names of the first three: the debug menu (800eace0, texts at 8031d160 + 0x40 * item) starts them with
   "Flaming arrows" (80055d08), "Rage pickup" (80055cd4) and "Invisible" (80055c1c). progress: character_generated.h. */
//CPP
#include "match/ctx.h"
typedef struct PlayerProgress { char p0[8]; f32 timers[6]; } PlayerProgress;
typedef struct Character { char p0[0xbc]; PlayerProgress *progress; } Character;
struct SceneLighting;
extern SceneLighting D_8038d9e0;
extern "C" void PlayerProgress_InitScaleTables(PlayerProgress *);
extern "C" void SceneLighting_EndRage(SceneLighting *);
extern "C" void Character_ClearRageAndInvisible(Character *c) {
    PlayerProgress *p = c->progress;
    if (p->timers[1] > 0.0f) {
        p->timers[1] = 0.0f;
        PlayerProgress_InitScaleTables(p);
        SceneLighting_EndRage(&D_8038d9e0);
    }
    p = c->progress;
    if (p->timers[2] > 0.0f) p->timers[2] = 0.0f;
}
