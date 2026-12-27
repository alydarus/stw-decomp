/* Activities_StartAttackTarget @ 8001f110  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Act20_Attack : Activity { Act20_Attack(Character *, Character *, const V4 *, int, int, int); virtual ~Act20_Attack(); };    /* constructor 0x8002488c */
extern "C" void Activities_StartAttackTarget(ActivitySlot *slot, Character *p1, int p2, int p3) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act20_Attack(slot->character, p1, 0, p2, p3, 0);
    Activity_OnStarted_stub(slot->storage, 0);
}
