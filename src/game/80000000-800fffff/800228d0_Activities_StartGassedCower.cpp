/* Activities_StartGassedCower @ 800228d0  EXACT with GC/2.7 -O4,s -str pool (clone of template t7.cpp @ 8001e73c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x800b51c4 */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);    /* Activity_post_start */
struct Activity_GassedCower : Activity {
    Activity_GassedCower(Character *);
    virtual ~Activity_GassedCower();
};
extern "C" void Activities_StartGassedCower(ActivitySlot *slot) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Activity_GassedCower(slot->character);
    Activity_OnStarted_stub(slot->storage, 0);
}
