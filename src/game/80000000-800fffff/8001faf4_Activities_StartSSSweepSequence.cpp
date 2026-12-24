/* 8001faf4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartSSSweepSequence */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void fn_80022bb8(void *, int);
struct Activity_803316D4 : Activity { Activity_803316D4(Character *, f32 f); virtual ~Activity_803316D4(); };    /* constructor 0x801df288 */
extern "C" void Activities_StartSSSweepSequence(ActivitySlot *slot, f32 f) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_803316D4(slot->character, f);
    fn_80022bb8(slot->storage, 0);
}
