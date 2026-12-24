/* Activities_StartFollowEntity @ 8001ec10  EXACT GC/2.7 -O4,s -str pool (gen:start); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080: the activity is built in place, and the owner at +0x80 is the character every activity constructor stores at +4. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct V4;
struct X;
inline void *operator new(unsigned long, void *place) { return place; }
struct Entity;
struct Act8f_FollowHost : Activity { Act8f_FollowHost(Character *, Entity *, Character *, int, V4 *); virtual ~Act8f_FollowHost(); };    /* constructor 0x80014214 */
extern "C" void Activities_StartFollowEntity(ActivitySlot *slot, Entity *p1, V4 *p2) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act8f_FollowHost(slot->character, p1, 0, 0, p2);
}
