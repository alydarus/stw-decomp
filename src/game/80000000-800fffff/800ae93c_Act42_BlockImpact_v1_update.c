/* Act42_BlockImpact_v1_update @ 800ae93c EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
#include "include/shared/character.h"
typedef struct Ac16 { ActivityData base; Character *x10; unsigned x14; unsigned short x18; char r[2]; int x1c; } Ac16;
extern void Character_ApplyDamage(Character *, int, int, int);
extern unsigned short Impact_ToDeathImpact(unsigned short);
extern void Character_StartImpactReaction(Character *, int, int, float *, int);
void fn_800ae93c(Ac16 *a) {
    float v[3];
    Character *c = a->x10;
    if (c) {
        if (a->x14 != c->uid) a->x10 = 0;
    }
    if (a->x10) {
        if (a->x18 != 0xf) {
            Character_ApplyDamage(a->x10, a->x1c, (int)a->base.owner, 0);
            if (a->x10->flags233.b1) a->x18 = Impact_ToDeathImpact(a->x18);
            v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f;
            Character_StartImpactReaction(a->x10, a->x18, (int)a->base.owner, v, 0x23);
            a->x18 = 0xf;
        }
    }
}
