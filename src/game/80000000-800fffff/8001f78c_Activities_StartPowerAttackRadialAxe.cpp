/* Activities_StartPowerAttackRadialAxe @ 8001f78c  EXACT with GC/2.7 -O4,s -str pool (clone of template t7.cpp @ 8001e73c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Actd0_PowerAttackRadialAxe : Activity { Actd0_PowerAttackRadialAxe(Character *); virtual ~Actd0_PowerAttackRadialAxe(); };    /* constructor 0x80285940 */
extern "C" void Activities_StartPowerAttackRadialAxe(ActivitySlot *slot) {
    delete (Activity *)slot->storage;
    new (slot->storage) Actd0_PowerAttackRadialAxe(slot->character);
    Activity_OnStarted_stub(slot->storage, 0);
}
