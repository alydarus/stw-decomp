/* ActLadon_ResetState @ 801e9378  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x94 of the class table 803319f0 (ActLadon). */
#include "match/ent_classes.h"
void ResetState__8ActLadonFv(ActLadon *self) {
    self->current_node = 0;
    self->previous_node = 0;
    self->state = 0;
    self->previous_state = 19;
    self->step_index = 0;
    self->flags68.b1 = 0;
    self->flags68.b2 = 1;
    self->damage = 400;
    self->unread_70 = 5;
    self->health_timer = 0.25f;
    self->flags68.b4 = 0;
    self->flags68.b3 = 0;
}
