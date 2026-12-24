/* Activities_StartSSCenteredVictim @ 80021408  EXACT with GC/2.7 -O4,s -str pool (clone of template v2.cpp @ 800213ac); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x800b2828 */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
struct Activity_SSCenteredVictim : Activity {
    Activity_SSCenteredVictim(Character *, Character *);
    virtual ~Activity_SSCenteredVictim();
};
extern "C" void Activities_StartSSCenteredVictim(ActivitySlot *slot, Character *a) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Activity_SSCenteredVictim(slot->character, a);
}
