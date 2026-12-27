/* Activities_StartNpcAttack @ 80022780  EXACT with GC/2.7 -O4,s -str pool (clone of template u5.cpp @ 8001e874); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x800a835c */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);    /* Activity_post_start */
struct X;
struct Act67_NpcAttack : Activity {
    Act67_NpcAttack(Character *, X *, int);
    virtual ~Act67_NpcAttack();
};
extern "C" void Activities_StartNpcAttack(ActivitySlot *slot, X *a, int b) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Act67_NpcAttack(slot->character, a, b);
    Activity_OnStarted_stub(slot->storage, 0);
}
