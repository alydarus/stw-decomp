/* Activities_StartCelebrate @ 8001e950  EXACT with GC/2.7 -O4,s -str pool (clone of template u5.cpp @ 8001e874); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: it starts the activity built by 0x80014dcc, class table 0x8031172c, id 0xd; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 0x101..0x103 are COMMON\CELEBRATE1 / GREEK\CIV_MAN\Celebration_1..3.
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Owner;
struct Activity {
    int flags;
    Owner *owner;
    int id;
    virtual ~Activity();
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct ActivitySlot { char storage[0x80]; Owner *owner; };
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void fn_80022bb8(void *, int);
struct Act0d_Celebrate : Activity { Act0d_Celebrate(Owner *, unsigned int, unsigned int); virtual ~Act0d_Celebrate(); };    /* constructor 0x80014dcc */
extern "C" void fn_8001e950(ActivitySlot *slot, unsigned int a, unsigned int b) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act0d_Celebrate(slot->owner, a, b);
    fn_80022bb8(slot->storage, 0);
}
