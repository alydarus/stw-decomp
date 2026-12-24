/* 800220d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartBowMove */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
typedef unsigned long size_t;
inline void *operator new(size_t, void *place) { return place; }
struct Character;
/* the running activity is built in the slot itself, its owner stands behind it */
extern "C" void fn_80022bb8(ActivitySlot *, int);
/* constructor: 8000f9c8 */
struct Activity_8000f9c8 : Activity {
    Activity_8000f9c8(Character *owner, int kind, int a, f32 t);
    virtual ~Activity_8000f9c8();
};
extern "C" void Activities_StartBowMove(ActivitySlot *slot, int a, f32 t) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_8000f9c8(slot->character, 2, a, t);
    fn_80022bb8(slot, 0);
}
