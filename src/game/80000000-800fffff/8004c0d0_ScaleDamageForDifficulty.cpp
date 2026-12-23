/* ScaleDamageForDifficulty @ 8004c0d0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) const Character* params */
#include "match/N1/critical/ctx_crit.h"
struct Globals803c2e54 { char pad[0x2d28]; float taken_scale; float dealt_scale; };
extern Globals803c2e54 g_bg;           // 0x803c2e54: battle globals (damage scales)
extern float g_difficulty_factor;      // r13-0x7704
// 8004c0d0 ScaleDamageForDifficulty(victim, attacker, dmg).  const pointers let the scheduler hoist the first lwz above stwu.
extern "C" unsigned ScaleDamageForDifficulty(const Character *victim, const Character *attacker, int dmg)
{
    if (victim->char_type == CT_THE_SPARTAN) {
        float v = g_difficulty_factor * (float)(int)((float)dmg * g_bg.taken_scale + 0.5f);
        if (v >= 0.0f)
            return (int)(v + 0.5f);
        return (int)(v - 0.5f);
    }
    if (attacker && attacker->char_type == CT_THE_SPARTAN) {
        if (dmg >= 4000) return dmg;
        return (int)((float)dmg * g_bg.dealt_scale + 0.5f);
    }
    return dmg;
}
