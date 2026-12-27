/* Activities_StartImpactAnim_v1 @ 80020b5c  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Name: new Activity_ImpactAnim with the attacker (Character *). */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x800ac150 */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);    /* Activity_post_start */
struct Activity_ImpactAnim : Activity {
    Activity_ImpactAnim(Character *, Character *, unsigned short, int, int);
    virtual ~Activity_ImpactAnim();
};
extern "C" void Activities_StartImpactAnimFrom(ActivitySlot *slot, Character *a, unsigned short b, int c, int d) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Activity_ImpactAnim(slot->character, a, b, c, d);
    Activity_OnStarted_stub(slot->storage, 0);
}
