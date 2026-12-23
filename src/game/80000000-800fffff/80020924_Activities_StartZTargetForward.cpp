/* Activities_StartZTargetForward @ 80020924  EXACT with GC/2.7 -O4,s -str pool (clone of template t8.cpp @ 8001ec7c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80019ed0 loops slot 0x1d (z_target_forward). Animation lists 80336fc8, names 803147ec. */
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Owner;
struct V4;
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
struct Activity_80019ed0 : Activity { Activity_80019ed0(Owner *, const V4 *); virtual ~Activity_80019ed0(); };    /* constructor 0x80019ed0 */
extern "C" void fn_80020924(ActivitySlot *slot, const V4 *target) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_80019ed0(slot->owner, target);
    fn_80022bb8(slot->storage, 0);
}
