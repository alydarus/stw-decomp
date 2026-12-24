/* Activities_StartPowerballVolley @ 800224fc  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x801c5050 */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
struct Act63_PowerballVolley : Activity {
    Act63_PowerballVolley(Character *, u16 *, int);
    virtual ~Act63_PowerballVolley();
};
extern "C" void Activities_StartPowerballVolley(ActivitySlot *slot, u16 *a, int b) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Act63_PowerballVolley(slot->character, a, b);
}
