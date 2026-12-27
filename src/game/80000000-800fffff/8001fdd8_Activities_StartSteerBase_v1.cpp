/* 8001fdd8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartSteerBase_v1 */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Act05_SteerBase : Activity { Act05_SteerBase(Character *, const V4 *a, int anim, float f); virtual ~Act05_SteerBase(); };    /* constructor 0x800171c4 */
extern "C" void Activities_StartSteerBase_v1(ActivitySlot *slot, const V4 *a, int anim, f32 f) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act05_SteerBase(slot->character, a, anim, f);
    Activity_OnStarted_stub(slot->storage, 0);
}
