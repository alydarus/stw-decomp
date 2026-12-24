/* 801ea508 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartRideLadon */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct Character;
struct Actaa_RideLadon : Activity {    /* 0x44 bytes, id 170 */
    int x10[13];
    Actaa_RideLadon(Character *owner, Character *other);
    virtual ~Actaa_RideLadon();
};
extern "C" void Activities_Destroy(ActivitySlot *);    /* ends the activity in the slot */
extern "C" void *Activities_placement_new(unsigned long, ActivitySlot *);
inline void *operator new(unsigned long size, ActivitySlot *slot) { return Activities_placement_new(size, slot); }
extern "C" void Activities_StartRideLadon(ActivitySlot *slot, Character *other) {
    if (((Activity *)slot->storage)->id != 170) {
        Activities_Destroy(slot);
        new (slot) Actaa_RideLadon(slot->character, other);
    }
}
