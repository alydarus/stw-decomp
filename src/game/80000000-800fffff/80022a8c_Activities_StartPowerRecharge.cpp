/* Activities_StartPowerRecharge @ 80022a8c  EXACT with GC/2.7 -O4,s -str pool (clone of template u5.cpp @ 8001e874); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x801cc950 */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);    /* Activity_post_start */
struct Own;
struct Q;
struct Actc3_PowerRecharge : Activity {
    Actc3_PowerRecharge(Character *, Q *, unsigned char);
    virtual ~Actc3_PowerRecharge();
};
extern "C" void Activities_StartPowerRecharge(ActivitySlot *slot, Q *a, u8 b) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Actc3_PowerRecharge(slot->character, a, b);
    Activity_OnStarted_stub(slot->storage, 0);
}
