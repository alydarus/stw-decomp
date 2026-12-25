/* 800214dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartTurnToStone */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
struct Actcd_TurnToStone : Activity { Actcd_TurnToStone(Character *, Character *a, float f, int b, u8 c, u8 d); virtual ~Actcd_TurnToStone(); };    /* constructor 0x800b5460 */
extern "C" void Activities_StartTurnToStone(ActivitySlot *slot, Character *a, int b, u8 c, u8 d, f32 f) {
    delete (Activity *)slot->storage;
    new (slot->storage) Actcd_TurnToStone(slot->character, a, f, b, c, d);
}
