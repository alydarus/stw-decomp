/* 8001ef08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8001ef08 */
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
struct Activity_80011410 : Activity { Activity_80011410(Character *, Character *target, u8 dir, f32 angle); virtual ~Activity_80011410(); };    /* constructor 0x80011410 */
extern "C" void fn_8001ef08(ActivitySlot *slot, Character *target, u8 dir, f32 angle) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_80011410(slot->owner, target, dir, angle);
    fn_80022bb8(slot->storage, 0);
}
