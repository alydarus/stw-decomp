/* Activities_StartMoveIntoPlace @ 8001eb28  EXACT with GC/2.7 -O4,s -str pool (clone of template u7.cpp @ 8001eb28); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct V4;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Act02_MoveIntoPlace : Activity { Act02_MoveIntoPlace(Character *, const V4 *, f32); virtual ~Act02_MoveIntoPlace(); };    /* constructor 0x80013ea8 */
extern "C" void Activities_StartMoveIntoPlace(ActivitySlot *slot, const V4 *a, f32 x) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act02_MoveIntoPlace(slot->character, a, x);
    Activity_OnStarted_stub(slot->storage, 0);
}
