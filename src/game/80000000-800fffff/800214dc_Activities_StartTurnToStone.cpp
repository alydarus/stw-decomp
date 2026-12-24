/* 800214dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartTurnToStone */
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
struct Activity_800b5460 : Activity { Activity_800b5460(Character *, int a, f32 f, int b, int c, int d); virtual ~Activity_800b5460(); };    /* constructor 0x800b5460 */
extern "C" void Activities_StartTurnToStone(ActivitySlot *slot, int a, int b, int c, int d, f32 f) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_800b5460(slot->owner, a, f, b, c, d);
}
