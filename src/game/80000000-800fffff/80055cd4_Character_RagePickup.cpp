/* 80055cd4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_RagePickup; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   timers: 80055720 restores and 80055820 saves the six floats at progress +0x08..0x1c, 80055858 counts them down.
   Names of the first three: the debug menu (800eace0, texts at 8031d160 + 0x40 * item) starts them with
   "Flaming arrows" (80055d08), "Rage pickup" (80055cd4) and "Invisible" (80055c1c). progress: character_generated.h.
   SceneLighting: 80055dfc and 800df710 take 8038d9e0 as this type. */
//CPP
#include "match/ctx.h"
typedef struct PlayerProgress { char p0[8]; f32 timers[6]; } PlayerProgress;
typedef struct Character { char p0[0xbc]; PlayerProgress *progress; } Character;
struct SceneLighting;
extern "C" SceneLighting D_8038d9e0;
extern "C" void SceneLighting_StartRage(SceneLighting *);
extern "C" void Character_RagePickup(Character *c) {
    c->progress->timers[1] = 30.0f;
    SceneLighting_StartRage(&D_8038d9e0);
}
