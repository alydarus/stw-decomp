/* Activities_StartThrow @ 8001fbcc  EXACT with GC/2.7 -O4,s -str pool (clone of template u5.cpp @ 8001e874); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct Tg;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Owner;
struct Owner;
struct Actb7_Throw : Activity { Actb7_Throw(Character *, Character *, Tg *); virtual ~Actb7_Throw(); };    /* constructor 0x80027518 */
extern "C" void Activities_StartThrow(ActivitySlot *slot, Character *a, Tg *b) {
    delete (Activity *)slot->storage;
    new (slot->storage) Actb7_Throw(slot->character, a, b);
    Activity_OnStarted_stub(slot->storage, 0);
}
