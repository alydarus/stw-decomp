/* Activities_StartDefenceReady @ 8001ee28  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Act1b_ReadyStance : Activity { Act1b_ReadyStance(Character *, int); virtual ~Act1b_ReadyStance(); };    /* constructor 0x8000ec30 */
extern "C" void Activities_StartDefenceReady(ActivitySlot *slot) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act1b_ReadyStance(slot->character, 1);
    Activity_OnStarted_stub(slot->storage, 0);
}
