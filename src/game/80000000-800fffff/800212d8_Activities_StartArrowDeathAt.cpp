/* Activities_StartArrowDeath_v2 @ 800212d8  EXACT with GC/2.7 -O4,s -str pool (clone of template v1.cpp @ 80020f54); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Name: new Activity_ArrowDeath with a place. */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x800b0c20 */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);    /* Activity_post_start */
struct Activity_ArrowDeath : Activity {
    Activity_ArrowDeath(Character *, void *, int);
    virtual ~Activity_ArrowDeath();
};
extern "C" void Activities_StartArrowDeathAt(ActivitySlot *slot, void *a, int b) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Activity_ArrowDeath(slot->character, a, b);
    Activity_OnStarted_stub(slot->storage, 1);
}
