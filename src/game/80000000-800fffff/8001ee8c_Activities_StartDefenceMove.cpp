/* 8001ee8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartDefenceMove */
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
struct Act1c_ReadyMove : Activity { Act1c_ReadyMove(Character *, int type, u8 x18, f32 angle); virtual ~Act1c_ReadyMove(); };    /* constructor 0x8000f9c8 */
extern "C" void Activities_StartDefenceMove(ActivitySlot *slot, u8 x18, f32 angle) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act1c_ReadyMove(slot->owner, 1, x18, angle);
    fn_80022bb8(slot->storage, 0);
}
