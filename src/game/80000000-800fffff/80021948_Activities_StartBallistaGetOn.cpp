/* Activities_StartBallistaGetOn @ 80021948  EXACT with GC/2.7 -O4,s -str pool (clone of template t8.cpp @ 8001ec7c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x800a7a50 */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void fn_80022bb8(void *, int);    /* Activity_post_start */
struct Activity_BallistaGetOn : Activity {
    Activity_BallistaGetOn(Character *, Character *);
    virtual ~Activity_BallistaGetOn();
};
extern "C" void Activities_StartBallistaGetOn(ActivitySlot *slot, Character *a) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Activity_BallistaGetOn(slot->character, a);
    fn_80022bb8(slot->storage, 0);
}
