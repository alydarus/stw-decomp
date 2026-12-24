/* 8001fdd8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartSteerBase_v1 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct Activity {
    int flags;
    Character *owner;
    int id;
    virtual ~Activity();
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct ActivitySlot { char storage[0x80]; Character *owner; };
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void fn_80022bb8(void *, int);
struct Act05_SteerBase : Activity { Act05_SteerBase(Character *, int a, int b, f32 f); virtual ~Act05_SteerBase(); };    /* constructor 0x800171c4 */
extern "C" void Activities_StartSteerBase_v1(ActivitySlot *slot, int a, int b, f32 f) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act05_SteerBase(slot->owner, a, b, f);
    fn_80022bb8(slot->storage, 0);
}
