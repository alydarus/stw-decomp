/* Character_StartTimer4 @ 80055ca4  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Sets the float at 0x8047857c to 0.1 and adds 30 to the float at +0x18 of the object at +0xbc.
 * Written from the binary (no twin with this shape); Xbox counterpart 0x001090b0.
   timers: 80055720 restores and 80055820 saves the six floats at progress +0x08..0x1c, 80055858 counts them down.
   Names of the first three: the debug menu (800eace0, texts at 8031d160 + 0x40 * item) starts them with
   "Flaming arrows" (80055d08), "Rage pickup" (80055cd4) and "Invisible" (80055c1c). progress: character_generated.h. */
#include "match/ctx.h"

typedef struct { char p0[8]; f32 timers[6]; } P80055ca4;

typedef struct {
    char p0[0xbc];
    P80055ca4 *progress;
} O80055ca4;

extern f32 D_8047857c;

void Character_StartTimer4(O80055ca4 *o) {
    D_8047857c = 0.1f;
    o->progress->timers[4] += 30.0f;
}
