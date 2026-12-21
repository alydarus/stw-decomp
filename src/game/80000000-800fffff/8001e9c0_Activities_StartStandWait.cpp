/* Activities_StartStandWait @ 8001e9c0  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. Owner is the character, under the name its constructor (0x800134e0) uses. */
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Owner;
struct Activity {
    int flags;
    Owner *owner;
    int id;
    virtual ~Activity();
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct ActivitySlot { char storage[0x80]; Owner *owner; };
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void fn_80022bb8(void *, int);
struct Act6d_StandWait : Activity { Act6d_StandWait(Owner *, int, int, int); virtual ~Act6d_StandWait(); };    /* constructor 0x800134e0 */
extern "C" void fn_8001e9c0(ActivitySlot *slot, int p1, int p2) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act6d_StandWait(slot->owner, -1, p1, p2);
    fn_80022bb8(slot->storage, 0);
}
