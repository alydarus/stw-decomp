/* Activities_StartWalk @ 8001fd10  EXACT with GC/2.7 -O4,s -str pool (clone of template t8.cpp @ 8001ec7c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct V4;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Act07_Walk : Activity { Act07_Walk(Character *, const V4 *); virtual ~Act07_Walk(); };    /* constructor 0x80016b14 */
extern "C" void Activities_StartWalk(ActivitySlot *slot, const V4 *a) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act07_Walk(slot->character, a);
    Activity_OnStarted_stub(slot->storage, 0);
}
