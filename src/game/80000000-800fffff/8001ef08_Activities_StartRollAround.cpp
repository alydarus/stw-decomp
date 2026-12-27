/* 8001ef08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartRollAround */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Act1e_RollAround : Activity { Act1e_RollAround(Character *, Character *target, u8 dir, f32 angle); virtual ~Act1e_RollAround(); };    /* constructor 0x80011410 */
extern "C" void Activities_StartRollAround(ActivitySlot *slot, Character *target, u8 dir, f32 angle) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act1e_RollAround(slot->character, target, dir, angle);
    Activity_OnStarted_stub(slot->storage, 0);
}
