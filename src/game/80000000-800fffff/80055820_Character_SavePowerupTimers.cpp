/* 80055820 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SavePowerupTimers; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   timers: 80055720 restores and 80055820 saves the six floats at progress +0x08..0x1c, 80055858 counts them down.
   Names of the first three: the debug menu (800eace0, texts at 8031d160 + 0x40 * item) starts them with
   "Flaming arrows" (80055d08), "Rage pickup" (80055cd4) and "Invisible" (80055c1c). progress: character_generated.h. */
//CPP
#include "match/ctx.h"
typedef struct PlayerProgress { char p0[8]; f32 timers[6]; } PlayerProgress;
typedef struct Character { char p0[0xbc]; PlayerProgress *progress; } Character;
/* the other way round: 80055720 */
extern "C" void Character_SavePowerupTimers(Character *c, f32 *saved) {
    PlayerProgress *p = c->progress;
    saved[0] = p->timers[0];
    saved[1] = p->timers[1];
    saved[2] = p->timers[2];
    saved[3] = p->timers[3];
    saved[4] = p->timers[4];
    saved[5] = p->timers[5];
}
