/* 80020a5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartCircleTarget */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Act4f_CircleTarget : Activity { Act4f_CircleTarget(Character *, Character *a, const V4 *b, float f, float g); virtual ~Act4f_CircleTarget(); };    /* constructor 0x8001ad3c */
extern "C" void Activities_StartCircleTarget(ActivitySlot *slot, Character *a, const V4 *b, f32 f, f32 g) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act4f_CircleTarget(slot->character, a, b, f, g);
    Activity_OnStarted_stub(slot->storage, 0);
}
