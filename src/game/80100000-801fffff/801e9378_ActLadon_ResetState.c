/* ActLadon_ResetState @ 801e9378  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x94 of the class table 803319f0 (ActLadon). */
#include "match/ctx.h"
typedef struct {
    char p0[0x54];
    int previousNode, currentNode, state, previousState, stepIndex;
    u8 x68_0 : 1, x68_1 : 1, x68_2 : 1, x68_3 : 1, x68_4 : 1, x68_5 : 3;
    int damage, x70;
    f32 healthTimer;
} ActLadon;
void ActLadon_ResetState(ActLadon *self) {
    self->currentNode = 0;
    self->previousNode = 0;
    self->state = 0;
    self->previousState = 19;
    self->stepIndex = 0;
    self->x68_1 = 0;
    self->x68_2 = 1;
    self->damage = 400;
    self->x70 = 5;
    self->healthTimer = 0.25f;
    self->x68_4 = 0;
    self->x68_3 = 0;
}
