/* Character_Invisible @ 80055c1c  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Calls Tactics_NotifyAttackersInvisible on the member at +0x310, then adds 30 to the float at +0x10 of the object at +0xbc.
 * Written from the binary; siblings 80055c60 and 80055ca4 add 30 to +0x14 and +0x18 of the
 * same object. Xbox counterpart 0x00109080.
 * GC 800a1138 receives the embedded block at +0x310; the eight 0x14-byte entries starting at +0x64 extend the block to +0x104.
 * GC 80055c34 calls Tactics_NotifyAttackersInvisible at 800a1138.
   timers: 80055720 restores and 80055820 saves the six floats at progress +0x08..0x1c, 80055858 counts them down.
   Names of the first three: the debug menu (800eace0, texts at 8031d160 + 0x40 * item) starts them with
   "Flaming arrows" (80055d08), "Rage pickup" (80055cd4) and "Invisible" (80055c1c). progress: character_generated.h.
   health: character_generated.h +0x310. */
#include "match/ctx.h"

extern "C" {

/* member at +0x310: Tactics_NotifyAttackersInvisible reads its +0x4 and the first word of eight 0x14-byte entries from +0x64 */
typedef struct {
    char p0[0x104];
} M80055c1c;

typedef struct PlayerProgress { char p0[8]; f32 timers[6]; } PlayerProgress;
typedef struct {
    char p0[0xbc];
    PlayerProgress *progress;
    char pc0[0x310 - 0xc0];
    M80055c1c health;
} O80055c1c;

extern void Tactics_NotifyAttackersInvisible(M80055c1c *);

void Character_Invisible(O80055c1c *o) {
    Tactics_NotifyAttackersInvisible(&o->health);
    o->progress->timers[2] += 30.0f;
}
}
