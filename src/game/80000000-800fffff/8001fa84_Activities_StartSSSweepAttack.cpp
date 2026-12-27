/* 8001fa84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartSSSweepAttack */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Act2c_SSSweepAttack : Activity { Act2c_SSSweepAttack(Character *, f32 f); virtual ~Act2c_SSSweepAttack(); };    /* constructor 0x801dd4cc */
extern "C" void Activities_StartSSSweepAttack(ActivitySlot *slot, f32 f) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act2c_SSSweepAttack(slot->character, f);
    Activity_OnStarted_stub(slot->storage, 0);
}
