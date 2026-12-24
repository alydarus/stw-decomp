/* Activities_StartStandAirborne @ 80022b5c  EXACT with GC/2.7 -O4,s -str pool (clone of template v2.cpp @ 800213ac); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x80084014 */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
struct Vec4;
inline void *operator new(unsigned long, void *place) { return place; }
struct Actca_StandAirborne : Activity {
    Actca_StandAirborne(Character *, const Vec4 *);
    virtual ~Actca_StandAirborne();
};
extern "C" void Activities_StartStandAirborne(ActivitySlot *slot, const Vec4 *a) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Actca_StandAirborne(slot->character, a);
}
