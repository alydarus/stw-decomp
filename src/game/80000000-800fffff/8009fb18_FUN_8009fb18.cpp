/* CountX34__7TacticsFP9Character @ 8009fb18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CountX34__7TacticsFP9Character; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The muller counters (+0x30..+0x32) and combat_mgr (character +0x548) as in include/include/health_generated.h and
   character_generated.h; 801265e4 and 8009f9ac compare the counters with the stats MAX_MULLER_COUNT,
   MULLERED_BLOCK_COUNT and TOTALLY_MULLERED_BLOCK_COUNT. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct CombatManager;
extern "C" void CombatManager_OnAttackedBy(CombatManager *, Character *);
/* functions of this file on the shared Health */
struct Tactics : Health {
    void CountX34(Character *by);
};
void Tactics::CountX34(Character *by) {
    counterstrike_hits++;
    if (owner->combat_mgr) CombatManager_OnAttackedBy(owner->combat_mgr, by);
}
