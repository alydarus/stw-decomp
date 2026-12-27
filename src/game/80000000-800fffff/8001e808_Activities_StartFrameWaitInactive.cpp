/* Activities_StartFrameWait_v2 @ 8001e808  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
/* Name: new Act00_FrameWait(frames, 0), told apart by 1 for Activity_OnStarted; only caller Character_Deactivate 800456fc. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Act00_FrameWait_v1 : Activity { Act00_FrameWait_v1(Character *, int, u8); virtual ~Act00_FrameWait_v1(); };    /* constructor 0x80012cc4 */
extern "C" void Activities_StartFrameWaitInactive(ActivitySlot *slot, int p1) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act00_FrameWait_v1(slot->character, p1, 0);
    Activity_OnStarted_stub(slot->storage, 1);
}
