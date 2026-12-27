/* ResetState__12Ent_ACT_IDLEFv @ 8003272c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 10 to 80269b8c, which builds this class (vtable
   803138c4); the Xbox build names type 10 ET_ACT_IDLE. vm37: slot +0x94 of that vtable.
   time, done, started: the think 80032744 adds the frame time to +0x58, sets +0x75 when it is over and +0x76 on
   its first run. */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
/* vtable 803138c4 */
struct Ent_ACT_IDLE {
    char p0[0x58];
    f32 time;
    char p5c[0x75 - 0x5c];
    u8 done;
    u8 started;
};
extern "C" void ResetState__12Ent_ACT_IDLEFv(Ent_ACT_IDLE *o) {
    o->time = 0.0f;
    o->done = 0;
    o->started = 0;
}
