/* 80020a5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartCircleTarget */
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
struct Activity_8001ad3c : Activity { Activity_8001ad3c(Character *, int a, int b, f32 f, f32 g); virtual ~Activity_8001ad3c(); };    /* constructor 0x8001ad3c */
extern "C" void Activities_StartCircleTarget(ActivitySlot *slot, int a, int b, f32 f, f32 g) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_8001ad3c(slot->owner, a, b, f, g);
    fn_80022bb8(slot->storage, 0);
}
