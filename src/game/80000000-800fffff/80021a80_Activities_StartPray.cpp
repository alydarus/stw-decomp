/* Activities_StartPray @ 80021a80  EXACT with GC/2.7 -O4,s -str pool (clone of template v2.cpp @ 800213ac); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8001df64 loops slot 0x7d (Sparky_Pray). Animation lists 80336fc8, names 803147ec. */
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
struct Act6b_Pray : Activity { Act6b_Pray(Owner *, int); virtual ~Act6b_Pray(); };    /* constructor 0x8001df64 */
extern "C" void fn_80021a80(ActivitySlot *slot, int a) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act6b_Pray(slot->owner, a);
}
