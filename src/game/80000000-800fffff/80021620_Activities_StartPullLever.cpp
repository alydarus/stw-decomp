/* 80021620 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartPullLever */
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
/* constructor: 8001c0b0 */
struct Own;
struct Obj;
struct Act68_PullLever : Activity {
    Act68_PullLever(Character *owner, int a, const V4 &b, Obj *c, float t);
    virtual ~Act68_PullLever();
};
extern "C" void Activities_StartPullLever(ActivitySlot *slot, int a, const V4 *b, Obj *c, f32 t) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act68_PullLever(slot->character, a, *b, c, t);
    Activity_OnStarted_stub(slot, 0);
}
