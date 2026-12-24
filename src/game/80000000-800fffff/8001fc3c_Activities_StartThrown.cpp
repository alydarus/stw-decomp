/* Activities_StartThrown @ 8001fc3c  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
struct Actb8_Thrown : Activity { Actb8_Thrown(Character *, Character *, u8, int); virtual ~Actb8_Thrown(); };    /* constructor 0x8002985c */
extern "C" void Activities_StartThrown(ActivitySlot *slot, Character *p1, u8 p2, int p3) {
    delete (Activity *)slot->storage;
    new (slot->storage) Actb8_Thrown(slot->character, p1, p2, p3);
}
