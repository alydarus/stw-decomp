/* ActLadon_OnEnter @ 801ea058  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x124 of the class table 803319f0 (ActLadon). */
#include "match/ent_classes.h"
extern LadonManager *sda_m6800;
void OnEnter__8ActLadonFP15EntityInterface(ActLadon *self) {
    self->flags68.b0 = 1;
    sda_m6800->ladon = self;
}
