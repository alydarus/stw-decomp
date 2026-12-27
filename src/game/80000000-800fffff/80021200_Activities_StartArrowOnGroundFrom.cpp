/* Activities_StartArrowOnGround @ 80021200  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Name: new Activity_ArrowOnGround with the object that hit. */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x800b14d0 */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);    /* Activity_post_start */
struct Own;
struct Q;
struct Activity_ArrowOnGround : Activity {
    Activity_ArrowOnGround(Character *, Q *);
    virtual ~Activity_ArrowOnGround();
};
extern "C" void Activities_StartArrowOnGroundFrom(ActivitySlot *slot, Q *a) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Activity_ArrowOnGround(slot->character, a);
    Activity_OnStarted_stub(slot->storage, 1);
}
