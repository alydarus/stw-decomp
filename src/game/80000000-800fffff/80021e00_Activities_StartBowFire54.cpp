/* Activities_StartBowFire54 @ 80021e00  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x800a3e3c */
#include "match/ctx.h"
struct Character;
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
struct Activity_8031BC0C : Activity {
    Activity_8031BC0C(Character *, int, unsigned, unsigned, int);
    virtual ~Activity_8031BC0C();
};
extern "C" void Activities_StartBowFire54(ActivitySlot *slot, int a, unsigned b, unsigned c) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Activity_8031BC0C(slot->owner, a, b, c, 84);
    fn_80022bb8(slot->storage, 0);
}
