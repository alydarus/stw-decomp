/* Think__29Ent_ACTIVITY_SPAWN_ARES_CLONEFv @ 80258a00  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ares.h"
extern Ares *sda13_m62a8;
s32 CharacterOrder_Finish(AresCloneActivity *);
void Think__29Ent_ACTIVITY_SPAWN_ARES_CLONEFv(AresCloneActivity *self) {
    f32 dx;
    f32 dz;
    Character *clone = self->character;
    Character *leader = sda13_m62a8->leader;

    dz = clone->pos.z - leader->pos.z;
    dx = clone->pos.x - leader->pos.x;
    if (self->left != 0 || dx * dx + dz * dz > 1.0f) {
        CharacterOrder_Finish(self);
        return;
    }
    clone->flags236.b2 = 1;
    self->character->flags236.b5 = 0;
}
