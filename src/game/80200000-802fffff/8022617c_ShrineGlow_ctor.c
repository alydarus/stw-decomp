/* ShrineGlow_ctor @ 8022617c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Element constructor or destructor passed to __construct_new_array in ShrinePool_Init. */
#include "match/shrine_glow.h"
void ShrineGlow_ctor(ShrineGlow *self) {
    self->box_corner.x = 0.0f;
    self->box_corner.y = 0.0f;
    self->box_corner.z = 0.0f;
    self->box_size.x = 0.0f;
    self->box_size.y = 0.0f;
    self->box_size.z = 0.0f;
    self->near_sq = 0.0f;
    self->far_sq = 0.0f;
    self->fade = 1.0f;
}
