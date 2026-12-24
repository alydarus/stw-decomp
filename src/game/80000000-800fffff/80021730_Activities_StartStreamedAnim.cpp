/* Activities_StartStreamedAnim @ 80021730  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x801da3a0 */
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
struct Activity_80331608 : Activity {
    Activity_80331608(Character *, int, int);
    virtual ~Activity_80331608();
};
extern "C" void Activities_StartStreamedAnim(ActivitySlot *slot, int a, int b) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Activity_80331608(slot->owner, a, b);
}
