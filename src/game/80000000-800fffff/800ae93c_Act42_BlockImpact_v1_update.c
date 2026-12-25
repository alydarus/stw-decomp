/* Act42_BlockImpact_v1_update @ 800ae93c EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
#include "include/shared/character.h"
typedef struct Ac16 { ActivityData base; Character *target; unsigned target_uid; unsigned short impact; char r[2]; int damage; } Ac16;
extern void Character_ApplyDamage(Character *, int, void *, int);
extern unsigned short Impact_ToDeathImpact(unsigned short);
extern void Character_StartImpactReaction(Character *, int, void *, float *, int);
void Update__20Activity_BlockImpactFv(Ac16 *a) {
    float v[3];
    Character *c = a->target;
    if (c) {
        if (a->target_uid != c->uid) a->target = 0;
    }
    if (a->target) {
        if (a->impact != 0xf) {
            Character_ApplyDamage(a->target, a->damage, a->base.owner, 0);
            if (a->target->flags233.b1) a->impact = Impact_ToDeathImpact(a->impact);
            v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f;
            Character_StartImpactReaction(a->target, a->impact, a->base.owner, v, 0x23);
            a->impact = 0xf;
        }
    }
}
