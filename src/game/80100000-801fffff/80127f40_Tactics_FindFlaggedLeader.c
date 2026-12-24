/* 80127f40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_FindFlaggedLeader */
#include "match/ctx.h"
#include "include/shared/character.h"
/* the second branch records a's value as the new maximum, as the DOL does */
Character *Tactics_FindFlaggedLeader(Health *o, u8 s)
{
    Character *a;
    Character *b;
    int i;
    int j;
    unsigned max;
    Character *best;
    int k;
    if (!o->flagged_groups) return 0;
    max = -1;
    j = (s + 7) & 7;
    best = 0;
    i = s;
    for (k = 0; k < 2; k++) {
        a = *(Character **)(0x64 + ((char *)o + i * 0x14));
        if (a && ((AttackGroup *)((char *)o->groups + i * 0x14))->flags.b0) {
            if (a->health.attacker_num_sum > max) { best = a; max = a->health.attacker_num_sum; }
        }
        b = *(Character **)(0x64 + ((char *)o + j * 0x14));
        if (b && ((AttackGroup *)((char *)o->groups + j * 0x14))->flags.b0) {
            if (b->health.attacker_num_sum > max) { best = b; max = a->health.attacker_num_sum; }
        }
        i = (i + 1) & 7;
        j = (j + 7) & 7;
    }
    return best;
}
