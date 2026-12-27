/* Activities_StartZombieRise @ 80022860  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Name: new Activity_ZombieRise with a character. */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x800b3178 */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);    /* Activity_post_start */
/* 800b3178 passes r5/r6 to 800b34b8 (character + flag), r7 to 800b3298 (flag).
   800228a4 supplies 1 in r6. */
struct Activity_ZombieRise : Activity {
    Activity_ZombieRise(Character *, Character *, unsigned char, unsigned char);
    virtual ~Activity_ZombieRise();
};
extern "C" void Activities_StartZombieRiseFrom(ActivitySlot *slot, Character *a) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Activity_ZombieRise(slot->character, a, 1, 0);
    Activity_OnStarted_stub(slot->storage, 1);
}
