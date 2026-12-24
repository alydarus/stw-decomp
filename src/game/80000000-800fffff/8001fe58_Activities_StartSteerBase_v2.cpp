/* Activities_StartSteerBase_v2 @ 8001fe58  EXACT with GC/2.7 -O4,s -str pool (clone of template u7.cpp @ 8001eb28); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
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
struct Act05_SteerBase : Activity { Act05_SteerBase(Owner *, void *, f32); virtual ~Act05_SteerBase(); };    /* constructor 0x80017290 */
extern "C" void Activities_StartSteerBase_v2(ActivitySlot *slot, f32 x, void *a) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act05_SteerBase(slot->owner, a, x);
    fn_80022bb8(slot->storage, 0);
}
