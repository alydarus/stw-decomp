/* Activities_StartKilledToStone @ 8001ec7c  EXACT with GC/2.7 -O4,s -str pool (clone of template t8.cpp @ 8001ec7c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: it starts the activity built by 0x800146cc, class table 0x80311754, id 0xb; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 1 and 2 are COMMON\cower1 / cower2.
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. Owner is the character, under the name its constructor (0x800146cc) uses. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Act0b_Cower : Activity { Act0b_Cower(Character *, int); virtual ~Act0b_Cower(); };    /* constructor 0x800146cc */
extern "C" void Activities_StartCower(ActivitySlot *slot, int a) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act0b_Cower(slot->character, a);
    Activity_OnStarted_stub(slot->storage, 0);
}
