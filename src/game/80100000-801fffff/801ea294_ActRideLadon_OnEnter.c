/* ActRideLadon_OnEnter @ 801ea294  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x124 of the class table 803318a4 (ActRideLadon). */
#include "match/ent_classes.h"
extern LadonManager *sda_m6800;
void OnEnter__12ActRideLadonFP15EntityInterface(ActRideLadon *self) {
    sda_m6800->ride_ladon = self;
    self->flags5c.b0 = 1;
}
