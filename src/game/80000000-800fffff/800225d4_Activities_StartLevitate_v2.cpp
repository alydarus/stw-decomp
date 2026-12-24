/* Activities_StartLevitate_v2 @ 800225d4  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x801c5c08 */
#include "match/ctx.h"
struct Character;
struct Vec4;
struct Vec3;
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
struct Activity_8032FF3C : Activity {
    Activity_8032FF3C(Character *, Character *, Vec3 *, const Vec4 *, u8, u8);
    virtual ~Activity_8032FF3C();
};
extern "C" void Activities_StartLevitate_v2(ActivitySlot *slot, Character *a, Vec3 *b, const Vec4 *c, u8 d) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Activity_8032FF3C(slot->owner, a, b, c, 0, d);
}
