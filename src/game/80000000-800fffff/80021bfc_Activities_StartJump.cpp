/* Activities_StartJump @ 80021bfc  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x80015898 */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
struct Vec4;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);    /* Activity_post_start */
/* Act37_Jump takes the vector by reference: r5 carries its address (80021c3c),
   read at +0 and +8 in 800158cc and 800158d8. */
struct Act37_Jump : Activity {
    Act37_Jump(Character *, const V4 &);
    virtual ~Act37_Jump();
};
extern "C" void Activities_StartJump(ActivitySlot *slot, const V4 *a) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Act37_Jump(slot->character, *a);
    Activity_OnStarted_stub(slot->storage, 1);
}
