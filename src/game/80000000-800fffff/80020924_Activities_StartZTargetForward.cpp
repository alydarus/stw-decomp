/* Activities_StartZTargetForward @ 80020924  EXACT with GC/2.7 -O4,s -str pool (clone of template t8.cpp @ 8001ec7c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80019ed0 loops slot 0x1d (z_target_forward). Animation lists 80336fc8, names 803147ec. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct V4;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void fn_80022bb8(void *, int);
struct Act31_ZTargetForward : Activity { Act31_ZTargetForward(Character *, const V4 *); virtual ~Act31_ZTargetForward(); };    /* constructor 0x80019ed0 */
extern "C" void fn_80020924(ActivitySlot *slot, const V4 *target) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act31_ZTargetForward(slot->character, target);
    fn_80022bb8(slot->storage, 0);
}
