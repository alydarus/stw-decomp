/* 8001e67c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_InitSlot; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The first activity of a character: stores the character as owner of the slot (as in 8001ee8c, 8001ef08, 8001f080) and builds the Stand activity (constructor 80013834) in it. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

struct Character;    /* the character, under the name the constructor 80013834 uses */
extern "C" void *Activities_placement_new(unsigned long, void *);    /* placement operator new */
inline void *operator new(unsigned long size, void *place) { return Activities_placement_new(size, place); }
struct Owner;
struct Act02_Stand : Activity { float v[4]; Act02_Stand(Character *); virtual ~Act02_Stand(); };    /* 0x20 bytes: li r3,32 at the call */
extern "C" void Activities_InitSlot(ActivitySlot *slot, Character *owner) {
    slot->character = owner;
    new (slot->storage) Act02_Stand(slot->character);
}
