/* ActLadon_OnEnter @ 801ea058  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x124 of the class table 803319f0 (ActLadon). */
#include "match/ctx.h"
typedef struct ActLadon { char p0[0x68]; u8 x68_0 : 1, x68_1 : 7; } ActLadon;
typedef struct { char p0[0x28]; ActLadon *ladon; } LadonManager;
extern LadonManager *sda_m6800;
void ActLadon_OnEnter(ActLadon *self) {
    self->x68_0 = 1;
    sda_m6800->ladon = self;
}
