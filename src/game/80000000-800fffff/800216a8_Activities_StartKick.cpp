/* 800216a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartKick */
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
/* constructor: 8001d064 */
struct S;
struct Act69_Kick : Activity {
    Act69_Kick(Character *owner, int a, S *b, const V4 &c, float t);
    virtual ~Act69_Kick();
};
extern "C" void Activities_StartKick(ActivitySlot *slot, int a, S *b, const V4 *c, f32 t) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act69_Kick(slot->character, a, b, *c, t);
    Activity_OnStarted_stub(slot, 0);
}
