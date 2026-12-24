/* 80020c4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80020c4c */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void fn_80022bb8(void *, int);
struct Activity_ImpactAnim : Activity { Activity_ImpactAnim(Character *, Character *a, unsigned short b, float f, int c, int d); virtual ~Activity_ImpactAnim(); };    /* constructor 0x800ac37c */
extern "C" void fn_80020c4c(ActivitySlot *slot, Character *a, unsigned short b, int c, int d, f32 f) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_ImpactAnim(slot->character, a, b, f, c, d);
    fn_80022bb8(slot->storage, 0);
}
