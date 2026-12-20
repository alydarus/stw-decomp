/* 8001ee8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8001ee8c */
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
struct Activity_8000f9c8 : Activity { Activity_8000f9c8(Character *, int type, u8 x18, f32 angle); virtual ~Activity_8000f9c8(); };    /* constructor 0x8000f9c8 */
extern "C" void fn_8001ee8c(ActivitySlot *slot, u8 x18, f32 angle) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_8000f9c8(slot->owner, 1, x18, angle);
    fn_80022bb8(slot->storage, 0);
}
