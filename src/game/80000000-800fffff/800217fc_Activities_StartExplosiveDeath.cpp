/* Activities_StartExplosiveDeath @ 800217fc  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x801c7ef0 */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
struct Activity_801c7ef0 : Activity {
    Activity_801c7ef0(Character *, void *, u8, u8);
    virtual ~Activity_801c7ef0();
};
extern "C" void Activities_StartExplosiveDeath(ActivitySlot *slot, void *a, u8 b, u8 c) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Activity_801c7ef0(slot->character, a, b, c);
}
