/* 80020cdc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartImpactAnim_v3 */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Activity_ImpactAnim : Activity { Activity_ImpactAnim(Character *, void *a, unsigned short b, float f); virtual ~Activity_ImpactAnim(); };    /* constructor 0x800ac4cc */
extern "C" void Activities_StartImpactAnim_v3(ActivitySlot *slot, void *a, unsigned short b, f32 f) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_ImpactAnim(slot->character, a, b, f);
    Activity_OnStarted_stub(slot->storage, 0);
}
