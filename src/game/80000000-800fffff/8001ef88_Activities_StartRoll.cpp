/* Activities_StartRoll @ 8001ef88  EXACT with GC/2.7 -O4,s -str pool (clone of template u7.cpp @ 8001eb28); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: it starts the activity built by 0x80011cf4, class table 0x80311654 of the Act1e_Roll destructor (80012874), id 0x1e; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 0x26 / 0x27 are GREEK\SPARTAN\roll_left / roll_right.
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
/* 8002dcf0 passes a target and float. 8001ef98 saves f1 and 8001efc8 restores it for the call at 8001efd8, even though 80011cf4 does not use it. */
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
struct Activity_80011cf4 : Activity { Activity_80011cf4(Character *, Character *, f32); virtual ~Activity_80011cf4(); };    /* constructor 0x80011cf4 */
extern "C" void fn_8001ef88(ActivitySlot *slot, Character *target, f32 x) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_80011cf4(slot->owner, target, x);
    fn_80022bb8(slot->storage, 0);
}
