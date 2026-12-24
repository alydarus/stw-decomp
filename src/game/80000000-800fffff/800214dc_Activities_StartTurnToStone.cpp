/* 800214dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartTurnToStone */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
struct Activity_8031C08C : Activity { Activity_8031C08C(Character *, int a, float f, int b, void *c, void *d); virtual ~Activity_8031C08C(); };    /* constructor 0x800b5460 */
extern "C" void Activities_StartTurnToStone(ActivitySlot *slot, int a, int b, void *c, void *d, f32 f) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_8031C08C(slot->character, a, f, b, c, d);
}
