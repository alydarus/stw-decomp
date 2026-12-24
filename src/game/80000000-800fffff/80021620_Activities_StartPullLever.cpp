/* 80021620 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartPullLever */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
typedef unsigned long size_t;
inline void *operator new(size_t, void *place) { return place; }
struct Character;
struct Activity {
    char p0[0xc];
    virtual ~Activity();
    static void operator delete(void *) {}      /* activities live inside the slot */
};
/* the running activity is built in the slot itself, its owner stands behind it */
struct ActivitySlot {
    char storage[0x80];
    Character *owner;
};
extern "C" void fn_80022bb8(ActivitySlot *, int);
/* constructor: 8001c0b0 */
struct Activity_8001c0b0 : Activity {
    Activity_8001c0b0(Character *owner, int a, int b, int c, f32 t);
    virtual ~Activity_8001c0b0();
};
extern "C" void Activities_StartPullLever(ActivitySlot *slot, int a, int b, int c, f32 t) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_8001c0b0(slot->owner, a, b, c, t);
    fn_80022bb8(slot, 0);
}
