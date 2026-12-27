/* 8001faf4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartSSSweepSequence */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Act2d_SSSweepSequence : Activity { Act2d_SSSweepSequence(Character *, f32 f); virtual ~Act2d_SSSweepSequence(); };    /* constructor 0x801df288 */
extern "C" void Activities_StartSSSweepSequence(ActivitySlot *slot, f32 f) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act2d_SSSweepSequence(slot->character, f);
    Activity_OnStarted_stub(slot->storage, 0);
}
