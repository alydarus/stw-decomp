/* Activities_StartPowerAttackVictimHeld @ 8001f8b4  EXACT with GC/2.7 -O4,s -str pool (clone of template t7.cpp @ 8001e73c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Act29_PowerAttackVictimHeld : Activity { Act29_PowerAttackVictimHeld(Character *); virtual ~Act29_PowerAttackVictimHeld(); };    /* constructor 0x802871e0 */
extern "C" void Activities_StartPowerAttackVictimHeld(ActivitySlot *slot) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act29_PowerAttackVictimHeld(slot->character);
    Activity_OnStarted_stub(slot->storage, 0);
}
