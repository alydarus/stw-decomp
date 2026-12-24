/* ActRideLadon_OnEnter @ 801ea294  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x124 of the class table 803318a4 (ActRideLadon). */
#include "match/ctx.h"
typedef struct ActRideLadon { char p0[0x5c]; u8 x5c_0 : 1, x5c_1 : 7; } ActRideLadon;
typedef struct { char p0[0x2c]; ActRideLadon *ride_ladon; } LadonManager;
extern LadonManager *sda_m6800;
void ActRideLadon_OnEnter(ActRideLadon *self) {
    sda_m6800->ride_ladon = self;
    self->x5c_0 = 1;
}
