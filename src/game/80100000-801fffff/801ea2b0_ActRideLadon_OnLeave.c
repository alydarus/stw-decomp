/* ActRideLadon_OnLeave @ 801ea2b0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x128 of the class table 803318a4 (ActRideLadon). */
#include "match/ent_classes.h"
extern LadonManager *sda_m6800;
void OnLeave__12ActRideLadonFP15EntityInterfaceP14CharacterOrder(ActRideLadon *self) {
    self->flags5c.b0 = 0;
    sda_m6800->ride_ladon = 0;
}
