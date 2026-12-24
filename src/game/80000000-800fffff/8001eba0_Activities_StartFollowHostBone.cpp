/* Activities_StartFollowHostBone @ 8001eba0  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct V4;
struct X;
struct Activity {
    int flags;
    Character *owner;
    int id;
    virtual ~Activity();
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct ActivitySlot { char storage[0x80]; Character *owner; };
inline void *operator new(unsigned long, void *place) { return place; }
struct Activity_80014214 : Activity { Activity_80014214(Character *, int, X *, int, V4 *); virtual ~Activity_80014214(); };    /* constructor 0x80014214 */
extern "C" void Activities_StartFollowHostBone(ActivitySlot *slot, X *p1, int p2, V4 *p3) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_80014214(slot->owner, 0, p1, p2, p3);
}
