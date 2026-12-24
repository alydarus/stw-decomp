/* Activities_StartPowerDrain @ 800226bc  EXACT with GC/2.7 -O4,s -str pool (clone of template v2.cpp @ 800213ac); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x801c719c */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
struct Activity_801c719c : Activity {
    Activity_801c719c(Character *, u16 *);
    virtual ~Activity_801c719c();
};
extern "C" void Activities_StartPowerDrain(ActivitySlot *slot, u16 *a) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Activity_801c719c(slot->character, a);
}
