/* Activities_StartBlockImpact_v1 @ 800210a4  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Name: new Activity_BlockImpact with the attacker (Character *). */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x800ae540 */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);    /* Activity_post_start */
struct Activity_BlockImpact : Activity {
    Activity_BlockImpact(Character *, Character *, int, int, int);
    virtual ~Activity_BlockImpact();
};
extern "C" void Activities_StartBlockImpactFrom(ActivitySlot *slot, Character *a, int b, int c) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Activity_BlockImpact(slot->character, a, 0, b, c);
    Activity_OnStarted_stub(slot->storage, 0);
}
