/* 800229a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartTeleport */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
typedef unsigned long size_t;
inline void *operator new(size_t, void *place) { return place; }
struct Character;
/* the running activity is built in the slot itself, its owner stands behind it */
/* constructor: 801cb7d8 */
struct Activity_801cb7d8 : Activity {
    Activity_801cb7d8(Character *owner, int a, int b, f32 t);
    virtual ~Activity_801cb7d8();
};
extern "C" void Activities_StartTeleport(ActivitySlot *slot, int a, int b, f32 t) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_801cb7d8(slot->character, a, b, t);
}
