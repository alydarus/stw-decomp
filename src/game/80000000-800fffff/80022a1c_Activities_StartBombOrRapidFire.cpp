/* Activities_StartBombOrRapidFire @ 80022a1c  EXACT with GC/2.7 -O4,s -str pool (clone of template u5.cpp @ 8001e874); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x801cbf4c */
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
struct Activity_801cbf4c : Activity {
    Activity_801cbf4c(Character *, void *, int);
    virtual ~Activity_801cbf4c();
};
extern "C" void Activities_StartBombOrRapidFire(ActivitySlot *slot, void *a, int b) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Activity_801cbf4c(slot->owner, a, b);
    fn_80022bb8(slot->storage, 0);
}
