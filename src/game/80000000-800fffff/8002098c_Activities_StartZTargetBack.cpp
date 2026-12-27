/* Activities_StartZTargetBack @ 8002098c  EXACT with GC/2.7 -O4,s -str pool (clone of template t8.cpp @ 8001ec7c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8001a320 loops slot 0x1f (z_target_back). Animation lists 80336fc8, names 803147ec. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct V4;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Act32_ZTargetBack : Activity { Act32_ZTargetBack(Character *, const V4 *); virtual ~Act32_ZTargetBack(); };    /* constructor 0x8001a320 */
extern "C" void Activities_StartZTargetBack(ActivitySlot *slot, const V4 *target) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act32_ZTargetBack(slot->character, target);
    Activity_OnStarted_stub(slot->storage, 0);
}
