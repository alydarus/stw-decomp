/* 8001fa84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartSSSweepAttack */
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
struct Activity_801dd4cc : Activity { Activity_801dd4cc(Character *, f32 f); virtual ~Activity_801dd4cc(); };    /* constructor 0x801dd4cc */
extern "C" void Activities_StartSSSweepAttack(ActivitySlot *slot, f32 f) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_801dd4cc(slot->owner, f);
    fn_80022bb8(slot->storage, 0);
}
