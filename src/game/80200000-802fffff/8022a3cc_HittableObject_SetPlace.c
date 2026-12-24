/* HittableObject_SetPlace @ 8022a3cc  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/types.h"
/* start of the entities that can be hit: 8022e5e4, 8022a3f4 */
typedef struct HittableObject {
    char p0[0x20];
    s32 attackers;    /* 0 only the player, 2 only the others, 1 both (8022f43c) */
    V4 pos;
} HittableObject;
void HittableObject_SetPlace(HittableObject *self, const V4 *pos, s32 attackers) {
    self->pos.x = pos->x;
    self->pos.y = pos->y;
    self->pos.z = pos->z;
    self->pos.w = pos->w;
    self->attackers = attackers;
}
