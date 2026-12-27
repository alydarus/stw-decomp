/* 80020c4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartImpactPhysics */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Activity_ImpactAnim : Activity { Activity_ImpactAnim(Character *, Character *a, unsigned short b, float f, int c, int d); virtual ~Activity_ImpactAnim(); };    /* constructor 0x800ac37c */
extern "C" void Activities_StartImpactPhysics(ActivitySlot *slot, Character *a, unsigned short b, int c, int d, f32 f) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_ImpactAnim(slot->character, a, b, f, c, d);
    Activity_OnStarted_stub(slot->storage, 0);
}
