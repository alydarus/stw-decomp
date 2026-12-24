/* 80020cdc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartImpactAnim_v3 */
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
struct Activity_800ac4cc : Activity { Activity_800ac4cc(Character *, int a, int b, f32 f); virtual ~Activity_800ac4cc(); };    /* constructor 0x800ac4cc */
extern "C" void Activities_StartImpactAnim_v3(ActivitySlot *slot, int a, int b, f32 f) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_800ac4cc(slot->owner, a, b, f);
    fn_80022bb8(slot->storage, 0);
}
