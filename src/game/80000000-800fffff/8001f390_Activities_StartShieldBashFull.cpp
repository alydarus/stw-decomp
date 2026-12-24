/* Activities_StartShieldBashFull @ 8001f390  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct Hit;
struct V4;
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
struct Act21_ShieldBash : Activity { Act21_ShieldBash(Character *, Hit *, const V4 *, int, u8); virtual ~Act21_ShieldBash(); };    /* constructor 0x80026788 */
extern "C" void Activities_StartShieldBashFull(ActivitySlot *slot, Hit *p1, const V4 *p2, int p3, u8 p4) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act21_ShieldBash(slot->owner, p1, p2, p3, p4);
    fn_80022bb8(slot->storage, 0);
}
