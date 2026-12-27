/* Activities_StartCharge_v2 @ 80020294  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x801ccf10 */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
struct Vec4;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);    /* Activity_post_start */
struct Act1a_Charge : Activity {
    Act1a_Charge(Character *, Character *, const Vec4 *);
    virtual ~Act1a_Charge();
};
extern "C" void Activities_StartCharge_v2(ActivitySlot *slot, const Vec4 *a) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Act1a_Charge(slot->character, 0, a);
    Activity_OnStarted_stub(slot->storage, 0);
}
