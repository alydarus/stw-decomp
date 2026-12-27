/* Activities_StartPowerAttackResist @ 8001f654  EXACT with GC/2.7 -O4,s -str pool (clone of template u7.cpp @ 8001eb28); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Act2a_PowerAttackResist : Activity { Act2a_PowerAttackResist(Character *, float, Character *); virtual ~Act2a_PowerAttackResist(); };    /* constructor 0x80287440 */
extern "C" void Activities_StartPowerAttackResist(ActivitySlot *slot, Character *target, f32 x) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act2a_PowerAttackResist(slot->character, x, target);
    Activity_OnStarted_stub(slot->storage, 0);
}
