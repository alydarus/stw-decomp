/* 801ea508 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartRideLadon */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character;
struct Activity {    /* destructor 0x80022bbc */
    Bits flags; u8 x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update();
    virtual void AnimEnded();
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct ActivitySlot { char storage[0x80]; Character *owner; };
struct Activity_801eca54 : Activity {    /* 0x44 bytes, id 170 */
    int x10[13];
    Activity_801eca54(Character *owner, Character *other);
    virtual ~Activity_801eca54();
};
extern "C" void Activities_Destroy(ActivitySlot *);    /* ends the activity in the slot */
extern "C" void *Activities_placement_new(unsigned long, ActivitySlot *);
inline void *operator new(unsigned long size, ActivitySlot *slot) { return Activities_placement_new(size, slot); }
extern "C" void Activities_StartRideLadon(ActivitySlot *slot, Character *other) {
    if (((Activity *)slot->storage)->id != 170) {
        Activities_Destroy(slot);
        new (slot) Activity_801eca54(slot->owner, other);
    }
}
