/* Activities_StartPlantBomb @ 80022930  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x801cdfd0 */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);    /* Activity_post_start */
struct Actd2_PlantBomb : Activity {
    Actd2_PlantBomb(Character *, int, int, int);
    virtual ~Actd2_PlantBomb();
};
extern "C" void Activities_StartPlantBomb(ActivitySlot *slot, int a, int b, int c) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Actd2_PlantBomb(slot->character, a, b, c);
    Activity_OnStarted_stub(slot->storage, 0);
}
