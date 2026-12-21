/* Activities_StartJump @ 80021bfc  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x80015898 */
#include "match/ctx.h"
struct Character;
struct Vec4;
struct Activity {
    u16 flags;
    u16 pad2;
    Character *owner;
    int id;
    virtual ~Activity();
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct ActivitySlot { char storage[0x80]; Character *owner; };
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void fn_80022bb8(void *, int);    /* Activity_post_start */
/* Jump takes V4 by value in 80015898. Here r5 carries its address (80021c3c),
   read at +0 and +8 in 800158cc and 800158d8. */
struct Activity_80015898 : Activity {
    Activity_80015898(Character *, const Vec4 *);
    virtual ~Activity_80015898();
};
extern "C" void fn_80021bfc(ActivitySlot *slot, const Vec4 *a) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Activity_80015898(slot->owner, a);
    fn_80022bb8(slot->storage, 1);
}
