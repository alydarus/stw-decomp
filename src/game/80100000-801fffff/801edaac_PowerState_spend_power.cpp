/* 801edaac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerState_spend_power */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
/* Character +0xc0 (power_state.h); guard stays on while 100 power are left (801edb18) */
struct PowerState { char p0[0x1a]; s16 power; u8 power_active, guard; };
extern "C" void SoundSystem_Play2D(int);
extern "C" u8 PowerState_is_power_ready(PowerState *);
extern "C" void PowerState_spend_power(PowerState *state, int cost) {
    SoundSystem_Play2D(75);
    state->power -= cost;
    if (state->power < 0) state->power = 0;
    if (state->guard) state->guard = PowerState_is_power_ready(state);
}
