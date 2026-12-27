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
extern "C" void Activity_OnStarted_stub(ActivitySlot *, int);
/* constructor: 8000f9c8 */
struct Act1c_ReadyMove : Activity {
    Act1c_ReadyMove(Character *owner, int kind, unsigned char a, float t);
    virtual ~Act1c_ReadyMove();
};
extern "C" void Activities_StartBowMove(ActivitySlot *slot, unsigned char a, f32 t) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act1c_ReadyMove(slot->character, 2, a, t);
    Activity_OnStarted_stub(slot, 0);
}
