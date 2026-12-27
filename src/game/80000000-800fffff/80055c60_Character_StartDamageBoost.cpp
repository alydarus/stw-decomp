/* Character_StartTimer3 @ 80055c60  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Calls PlayerProgress_BoostScaleTables on the object at +0xbc, then adds 30 to its float at +0x14.
 * Written from the binary; siblings 80055c1c and 80055ca4. Xbox counterpart 0x0010a4c0.
 * GC 80055c74/80055c78 pass the pointer at +0xbc; the callee writes the scale table through +0xa4 at 800567bc.
 * GC 80055c78 calls PlayerProgress_BoostScaleTables at 80056778.
 */
/* Name: raises the damage tables and adds 30 s to damage_boost_time. */
/* Field names: progress (character_generated.h); damage_boost_time (80055858 counts the timed power-ups down). */
#include "match/ctx.h"
#include "include/shared/character.h"

extern "C" {

/* as far as PlayerProgress_BoostScaleTables writes it (+0x60..+0xa4) */
typedef struct PlayerProgress {
    char p0[0x14];
    f32 damage_boost_time;
    char p18[0xa8 - 0x18];
} PlayerProgress;


extern void PlayerProgress_BoostScaleTables(PlayerProgress *);

void Character_StartDamageBoost(Character *o) {
    PlayerProgress_BoostScaleTables(o->progress);
    o->progress->damage_boost_time += 30.0f;
}
}
