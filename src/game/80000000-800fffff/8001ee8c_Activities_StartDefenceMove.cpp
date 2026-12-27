/* 8001ee8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartDefenceMove */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Act1c_ReadyMove : Activity { Act1c_ReadyMove(Character *, int type, u8 x18, f32 angle); virtual ~Act1c_ReadyMove(); };    /* constructor 0x8000f9c8 */
extern "C" void Activities_StartDefenceMove(ActivitySlot *slot, u8 x18, f32 angle) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act1c_ReadyMove(slot->character, 1, x18, angle);
    Activity_OnStarted_stub(slot->storage, 0);
}
