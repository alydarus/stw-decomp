/* 80129238 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TargetModule_find_target_crowd; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801271a0 identifies the Crowd head and the shared selection at +0x18,
 * copied to TargetModule +0xa0. GC 8012b22c filters the head against the current
 * target. Character position is +0x14 in w6_types.h. GC 8012aecc and 8012af04
 * write the same crowd pointers. The registry stride is 0x20. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct Character Character;
typedef struct Crowd {
    Character *head;
    char p4[0x18 - 4];
    struct Crowd *targetCrowd;
    char p1c[4];
} Crowd;


typedef struct TargetModule {
    char p0[0x24];
    Character *owner;
    CombatManager *manager;
    Character *target;
    char p30[0xa0 - 0x30];
    Crowd *targetCrowd;
} TargetModule;

typedef struct {
    Crowd *crowds;
    u32 count;
} Registry;

extern Registry D_803a8674[];
extern u8 TargetModule_can_attack(TargetModule *, Character *, int, int, float);

void TargetModule_find_target_crowd(TargetModule *nav)
{
    Crowd *crowd;
    Crowd *closest;
    u32 i;
    Character *member;
    CombatManager *manager;
    f32 best;

    manager = nav->manager;
    manager->flags128.b4 = 1;
    manager->flags128.b3 = 0;
    best = 1e30f;
    closest = NULL;
    for (i = 0; D_803a8674[0].count > i; i++) {
        crowd = &D_803a8674[0].crowds[i];
        if (crowd == nav->owner->crowd) continue;
        member = crowd->head;
        if (!member || member == nav->target || !TargetModule_can_attack(nav, member, 1, 1, -1.0f)) continue;
        for (; member; member = member->next_in_crowd) {
            f32 dy, dx, dz, distanceSq;
            dy = nav->owner->pos.y - member->pos.y;
            dz = nav->owner->pos.z - member->pos.z;
            dx = nav->owner->pos.x - member->pos.x;
            distanceSq = dx * dx + dy * dy + dz * dz;
            if (distanceSq < best) {
                best = distanceSq;
                closest = crowd;
            }
        }
    }
    nav->targetCrowd = closest;
    if (nav->owner->crowd) nav->owner->crowd->targetCrowd = closest;
    nav->manager->flags128.b4 = 0;
}
