/* Activities_StartImpactInAir_v1 @ 80020e54  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Name: new Activity_ImpactInAir with the attacker and a velocity (800525c0 tests its z). */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x800aeb9c */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);    /* Activity_post_start */
struct Activity_ImpactInAir : Activity {
    Activity_ImpactInAir(Character *, Character *, const V4 *, int, int, int);
    virtual ~Activity_ImpactInAir();
};
extern "C" void Activities_StartImpactInAirFromWithVelocity(ActivitySlot *slot, Character *a, const V4 *b, int c) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Activity_ImpactInAir(slot->character, a, b, c, 15, 0);
    Activity_OnStarted_stub(slot->storage, 1);
}
