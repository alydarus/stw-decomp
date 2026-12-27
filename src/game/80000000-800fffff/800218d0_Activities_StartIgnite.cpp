/* Activities_StartIgnite @ 800218d0  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x8001d9ac */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
struct Vec4;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);    /* Activity_post_start */
struct Act6a_Ignite : Activity {
    Act6a_Ignite(Character *, int, int, const V4 *);
    virtual ~Act6a_Ignite();
};
extern "C" void Activities_StartIgnite(ActivitySlot *slot, int a, int b, const V4 *c) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Act6a_Ignite(slot->character, a, b, c);
    Activity_OnStarted_stub(slot->storage, 0);
}
