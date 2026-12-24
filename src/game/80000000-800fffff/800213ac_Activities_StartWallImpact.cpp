/* Activities_StartWallImpact @ 800213ac  EXACT with GC/2.7 -O4,s -str pool (clone of template v2.cpp @ 800213ac); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x800831d8 */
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
struct D_80318220 : Activity {
    D_80318220(Character *, Vec4 *);
    virtual ~D_80318220();
};
extern "C" void Activities_StartWallImpact(ActivitySlot *slot, Vec4 *a) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) D_80318220(slot->owner, a);
}
