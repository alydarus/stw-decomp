/* Activities_StartTurnToTarget @ 8001ed4c  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. Owner is the character, under the name its constructor (0x80015220) uses. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct X;    /* the target; declared in 80015220 */
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Act36_TurnToTarget : Activity { Act36_TurnToTarget(Character *, Character *, int, unsigned char); virtual ~Act36_TurnToTarget(); };    /* constructor 0x80015220 */
extern "C" void Activities_StartTurnToTarget(ActivitySlot *slot, Character *p1, int p2, u8 p3) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act36_TurnToTarget(slot->character, p1, p2, p3);
    Activity_OnStarted_stub(slot->storage, 0);
}
