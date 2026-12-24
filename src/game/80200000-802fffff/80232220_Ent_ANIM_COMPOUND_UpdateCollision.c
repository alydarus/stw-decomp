/* Ent_ANIM_COMPOUND_UpdateCollision @ 80232220  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_anim_compound.h"
void Ent_ANIM_COMPOUND_RestoreCollision(Ent_ANIM_COMPOUND *);
void Ent_ANIM_COMPOUND_InvertCollision(Ent_ANIM_COMPOUND *);

void Ent_ANIM_COMPOUND_UpdateCollision(Ent_ANIM_COMPOUND *self) {
    switch (self->state) {
    case 0:
        Ent_ANIM_COMPOUND_RestoreCollision(self);
        return;
    case 1:
        if (self->setup.collision_mode == 0) {
            Ent_ANIM_COMPOUND_InvertCollision(self);
            return;
        }
        Ent_ANIM_COMPOUND_RestoreCollision(self);
        return;
    case 2:
        Ent_ANIM_COMPOUND_InvertCollision(self);
        return;
    case 3:
        if (self->setup.collision_mode == 0) {
            Ent_ANIM_COMPOUND_RestoreCollision(self);
            return;
        }
        Ent_ANIM_COMPOUND_InvertCollision(self);
        return;
    }
}
