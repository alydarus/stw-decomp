/* Activities_StartRunToAttack @ 800209f4  EXACT with GC/2.7 -O4,s -str pool (clone of template t8.cpp @ 8001ec7c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x8001a79c */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
struct Vec4;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);    /* Activity_post_start */
struct Act33_RunToAttack : Activity {
    Act33_RunToAttack(Character *, const V4 *);
    virtual ~Act33_RunToAttack();
};
extern "C" void Activities_StartRunToAttack(ActivitySlot *slot, const V4 *a) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Act33_RunToAttack(slot->character, a);
    Activity_OnStarted_stub(slot->storage, 0);
}
