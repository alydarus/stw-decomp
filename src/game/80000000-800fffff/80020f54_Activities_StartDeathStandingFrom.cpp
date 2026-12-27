/* Activities_StartDeathStanding_v1 @ 80020f54  EXACT with GC/2.7 -O4,s -str pool (clone of template v1.cpp @ 80020f54); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Name: new Activity_DeathStanding with the attacker (Character *). */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x800ad814 */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);    /* Activity_post_start */
struct Activity_DeathStanding : Activity {
    Activity_DeathStanding(Character *, Character *, const int *);
    virtual ~Activity_DeathStanding();
};
extern "C" void Activities_StartDeathStandingFrom(ActivitySlot *slot, Character *a, const int *b) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Activity_DeathStanding(slot->character, a, b);
    Activity_OnStarted_stub(slot->storage, 1);
}
