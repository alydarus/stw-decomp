/* 8001f080 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartDodge_v2; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: it starts the activity built by 0x8001043c, the second constructor (with a float) of the class 8001f000 (Activities_StartDodge) starts; class table 0x8031167c of the Act1f_Dodge destructor (80011350), id 0x1f; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 0x26..0x2f are the Dodge_Left / Dodge_Right / impact_dodge animations.
 * Owner is the character, under the name its constructor uses. */
//CPP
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
struct Act1f_Dodge : Activity { Act1f_Dodge(Owner *, u8, int, f32, u8, int); virtual ~Act1f_Dodge(); };    /* constructor 0x8001043c */
extern "C" void fn_8001f080(ActivitySlot *slot, u8 side, int b, u8 c, int d, f32 f) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act1f_Dodge(slot->owner, side, b, f, c, d);
    fn_80022bb8(slot->storage, 0);
}
