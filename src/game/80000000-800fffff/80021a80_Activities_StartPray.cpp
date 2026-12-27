/* Activities_StartPray @ 80021a80  EXACT with GC/2.7 -O4,s -str pool (clone of template v2.cpp @ 800213ac); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8001df64 loops slot 0x7d (Sparky_Pray). Animation lists 80336fc8, names 803147ec. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
struct Act6b_Pray : Activity { Act6b_Pray(Character *, void *); virtual ~Act6b_Pray(); };    /* constructor 0x8001df64 */
extern "C" void Activities_StartPray(ActivitySlot *slot, void *a) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act6b_Pray(slot->character, a);
}
