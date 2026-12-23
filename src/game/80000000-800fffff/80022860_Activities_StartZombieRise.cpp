/* Activities_StartZombieRise @ 80022860  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x800b3178 */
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
/* 800b3178 passes r5/r6 to 800b34b8 (character + flag), r7 to 800b3298 (flag).
   800228a4 supplies 1 in r6. The constructor file models all three as void pointers. */
struct Activity_800b3178 : Activity {
    Activity_800b3178(Character *, Character *, int, int);
    virtual ~Activity_800b3178();
};
extern "C" void fn_80022860(ActivitySlot *slot, Character *a) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Activity_800b3178(slot->owner, a, 1, 0);
    fn_80022bb8(slot->storage, 1);
}
