/* Activities_StartAxeThrowAim @ 800222e4  EXACT with GC/2.7 -O4,s -str pool (clone of template t7.cpp @ 8001e73c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x800a67f4 */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);    /* Activity_post_start */
struct Act5e_AxeThrowAim : Activity {
    Act5e_AxeThrowAim(Character *);
    virtual ~Act5e_AxeThrowAim();
};
extern "C" void Activities_StartAxeThrowAim(ActivitySlot *slot) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Act5e_AxeThrowAim(slot->character);
    Activity_OnStarted_stub(slot->storage, 0);
}
