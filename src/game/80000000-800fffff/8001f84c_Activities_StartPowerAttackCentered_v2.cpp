/* Activities_StartPowerAttackCentered_v2 @ 8001f84c  EXACT with GC/2.7 -O4,s -str pool (clone of template t8.cpp @ 8001ec7c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct Activity {
    int flags;
    Character *owner;
    int id;
    virtual ~Activity();
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct ActivitySlot { char storage[0x80]; Character *owner; };
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void fn_80022bb8(void *, int);
struct D_8033fa5c : Activity { D_8033fa5c(Character *, int); virtual ~D_8033fa5c(); };    /* constructor 0x802865e8 */
extern "C" void Activities_StartPowerAttackCentered_v2(ActivitySlot *slot, int a) {
    delete (Activity *)slot->storage;
    new (slot->storage) D_8033fa5c(slot->owner, a);
    fn_80022bb8(slot->storage, 0);
}
