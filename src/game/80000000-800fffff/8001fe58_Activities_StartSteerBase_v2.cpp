/* Activities_StartSteerBase_v2 @ 8001fe58  EXACT with GC/2.7 -O4,s -str pool (clone of template u7.cpp @ 8001eb28); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Owner;
struct Act05_SteerBase : Activity { Act05_SteerBase(Character *, int, float); virtual ~Act05_SteerBase(); };    /* constructor 0x80017290 */
extern "C" void Activities_StartSteerBase_v2(ActivitySlot *slot, f32 x, int anim) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act05_SteerBase(slot->character, anim, x);
    Activity_OnStarted_stub(slot->storage, 0);
}
