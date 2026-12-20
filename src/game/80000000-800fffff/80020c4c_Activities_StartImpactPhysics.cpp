/* 80020c4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80020c4c */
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
struct Activity_800ac37c : Activity { Activity_800ac37c(Character *, int a, int b, int c, int d, f32 f); virtual ~Activity_800ac37c(); };    /* constructor 0x800ac37c */
extern "C" void fn_80020c4c(ActivitySlot *slot, int a, int b, int c, int d, f32 f) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_800ac37c(slot->owner, a, b, c, d, f);
    fn_80022bb8(slot->storage, 0);
}
