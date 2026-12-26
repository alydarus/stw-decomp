/* ResetState__15Ent_ACT_ANIMATEFv @ 80033cd8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 12 to 80269c4c, which builds this class (vtable
   80313248); the Xbox build names type 12 ET_ACT_ANIMATE. vm37: slot +0x94 of that vtable.
   state, count, time: the think 80033cf0 switches on +0x68, counts the plays at +0x6c and adds the frame time to
   +0x70. */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
/* vtable 80313248 */
struct Ent_ACT_ANIMATE {
    char p0[0x68];
    int state;
    int count;
    f32 time;
};
extern "C" void ResetState__15Ent_ACT_ANIMATEFv(Ent_ACT_ANIMATE *o) {
    o->state = 0;
    o->count = 0;
    o->time = 0.0f;
}
