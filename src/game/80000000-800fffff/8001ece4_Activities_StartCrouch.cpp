/* Activities_StartCrouch @ 8001ece4  EXACT with GC/2.7 -O4,s -str pool (clone of template t8.cpp @ 8001ec7c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: it starts the activity built by 0x80014a3c, class table 0x80311740, id 0xc; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 0x77..0x79 are COMMON\crouching, crouching_looking_around, crouching_looking_around2.
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. Owner is the character, under the name its constructor (0x80014a3c) uses. */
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
struct Act0c_Crouch : Activity { Act0c_Crouch(Owner *, int); virtual ~Act0c_Crouch(); };    /* constructor 0x80014a3c */
extern "C" void fn_8001ece4(ActivitySlot *slot, int a) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act0c_Crouch(slot->owner, a);
    fn_80022bb8(slot->storage, 0);
}
