/* Activities_StartSweepAttackTarget @ 8001f914  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct Place;
struct Hit;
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
struct Activity_80331724 : Activity { Activity_80331724(Character *, Hit *, const Place *, int, int, int); virtual ~Activity_80331724(); };    /* constructor 0x801db370 */
extern "C" void Activities_StartSweepAttackTarget(ActivitySlot *slot, Hit *p1, int p2) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_80331724(slot->owner, p1, 0, p2, 0, 0);
    fn_80022bb8(slot->storage, 0);
}
