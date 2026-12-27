/* Activities_StartBombOrRapidFire @ 80022a1c  EXACT with GC/2.7 -O4,s -str pool (clone of template u5.cpp @ 8001e874); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* slot and owner: Character.activity (+0x24c, 0x80 bytes) and Character.activity_owner (+0x2cc) in include/include/w6_types.h;
   the old activity is destroyed through its table, the new one is built in place by the constructor 0x801cbf4c */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);    /* Activity_post_start */
struct Own;
struct Q;
struct Actc2_BombOrRapidFire : Activity {
    Actc2_BombOrRapidFire(Character *, Q *, int);
    virtual ~Actc2_BombOrRapidFire();
};
extern "C" void Activities_StartBombOrRapidFire(ActivitySlot *slot, Q *a, int b) {
    delete reinterpret_cast<Activity *>(slot->storage);
    new (slot->storage) Actc2_BombOrRapidFire(slot->character, a, b);
    Activity_OnStarted_stub(slot->storage, 0);
}
