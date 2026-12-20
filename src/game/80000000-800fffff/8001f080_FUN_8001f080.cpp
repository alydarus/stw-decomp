/* 8001f080 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8001f080 */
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
struct Activity_8001043c : Activity { Activity_8001043c(Character *, int a, int b, int c, int d, f32 f); virtual ~Activity_8001043c(); };    /* constructor 0x8001043c */
extern "C" void fn_8001f080(ActivitySlot *slot, int a, int b, int c, int d, f32 f) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_8001043c(slot->owner, a, b, c, d, f);
    fn_80022bb8(slot->storage, 0);
}
