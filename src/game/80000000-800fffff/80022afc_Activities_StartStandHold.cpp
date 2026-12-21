/* Activities_StartStandHold @ 80022afc  EXACT with GC/2.7 -O4,s -str pool (clone of template t7.cpp @ 8001e73c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 800128d8 builds activity 0x6f, table 80311640. */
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
struct Act6f_StandHold : Activity { Act6f_StandHold(Owner *); virtual ~Act6f_StandHold(); };    /* constructor 0x800128d8 */
extern "C" void fn_80022afc(ActivitySlot *slot) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act6f_StandHold(slot->owner);
    fn_80022bb8(slot->storage, 0);
}
