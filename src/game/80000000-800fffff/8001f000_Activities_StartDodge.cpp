/* Activities_StartDodge @ 8001f000  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. Owner is the character, under the name its constructor (0x80010508) uses. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Act1f_Dodge : Activity { Act1f_Dodge(Character *, u8, void *, u8, int); virtual ~Act1f_Dodge(); };    /* constructor 0x80010508 */
extern "C" void Activities_StartDodge(ActivitySlot *slot, u8 side, void *p2, u8 p3, int p4) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act1f_Dodge(slot->character, side, p2, p3, p4);
    Activity_OnStarted_stub(slot->storage, 0);
}
