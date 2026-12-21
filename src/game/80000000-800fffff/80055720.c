/* 80055720 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80055720; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   timers: 80055720 restores and 80055820 saves the six floats at progress +0x08..0x1c, 80055858 counts them down.
   Names of the first three: the debug menu (800eace0, texts at 8031d160 + 0x40 * item) starts them with
   "Flaming arrows" (80055d08), "Rage pickup" (80055cd4) and "Invisible" (80055c1c). progress: character_generated.h. */
#include "match/ctx.h"
typedef struct PlayerProgress { char p0[8]; f32 timers[6]; } PlayerProgress;
typedef struct Character { char p0[0xbc]; PlayerProgress *progress; } Character;
extern void Character_FlamingArrows(Character *);
extern void Character_RagePickup(Character *);
extern void Character_Invisible(Character *);
extern void fn_80055c60(Character *);
extern void fn_80055ca4(Character *);
extern void fn_80055cc4(Character *);
void fn_80055720(Character *c, const f32 *saved) {
    f32 zero = 0.0f;
    if (saved[0] != zero) {
        Character_FlamingArrows(c);
        c->progress->timers[0] = saved[0];
    }
    if (saved[1] != zero) {
        Character_RagePickup(c);
        c->progress->timers[1] = saved[1];
    }
    if (saved[2] != zero) {
        Character_Invisible(c);
        c->progress->timers[2] = saved[2];
    }
    if (saved[3] != zero) {
        fn_80055c60(c);
        c->progress->timers[3] = saved[3];
    }
    if (saved[4] != zero) {
        fn_80055ca4(c);
        c->progress->timers[4] = saved[4];
    }
    if (saved[5] != zero) {
        fn_80055cc4(c);
        c->progress->timers[5] = saved[5];
    }
}
