/* 80129238 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80129238; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801271a0 identifies the Crowd head and the shared selection at +0x18,
 * copied to Navigator +0xa0. GC 8012b22c filters the head against the current
 * target. Character position is +0x14 in w6_types.h. GC 8012aecc and 8012af04
 * write the same crowd pointers. The registry stride is 0x20. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct Crowd {
    Character *head;
    char p4[0x18 - 4];
    struct Crowd *targetCrowd;
    char p1c[4];
} Crowd;

struct Character {
    char p0[0x14];
    f32 x, y, z;
    char p20[0x520 - 0x20];
    Crowd *crowd;
    char p524[8];
    Character *next;
};

typedef struct CombatManager {
    char p0[0x128];
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1;
} CombatManager;

typedef struct Navigator {
    char p0[0x24];
    Character *owner;
    CombatManager *manager;
    Character *target;
    char p30[0xa0 - 0x30];
    Crowd *targetCrowd;
} Navigator;

typedef struct {
    Crowd *crowds;
    u32 count;
} Registry;

extern Registry D_803a8674[];
extern u8 fn_8012b22c(Navigator *, Character *, int, int, float);

void fn_80129238(Navigator *nav)
{
    Crowd *crowd;
    Crowd *closest;
    u32 i;
    Character *member;
    CombatManager *manager;
    f32 best;

    manager = nav->manager;
    manager->b4 = 1;
    manager->b3 = 0;
    best = 1e30f;
    closest = NULL;
    for (i = 0; D_803a8674[0].count > i; i++) {
        crowd = &D_803a8674[0].crowds[i];
        if (crowd == nav->owner->crowd) continue;
        member = crowd->head;
        if (!member || member == nav->target || !fn_8012b22c(nav, member, 1, 1, -1.0f)) continue;
        for (; member; member = member->next) {
            f32 dy, dx, dz, distanceSq;
            dy = nav->owner->y - member->y;
            dz = nav->owner->z - member->z;
            dx = nav->owner->x - member->x;
            distanceSq = dx * dx + dy * dy + dz * dz;
            if (distanceSq < best) {
                best = distanceSq;
                closest = crowd;
            }
        }
    }
    nav->targetCrowd = closest;
    if (nav->owner->crowd) nav->owner->crowd->targetCrowd = closest;
    nav->manager->b4 = 0;
}
