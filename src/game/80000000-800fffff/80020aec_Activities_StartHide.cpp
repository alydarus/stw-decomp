/* 80020aec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartHide */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void Activity_OnStarted_stub(void *, int);
struct Act34_Hide : Activity { Act34_Hide(Character *, f32 f); virtual ~Act34_Hide(); };    /* constructor 0x8001aba4 */
extern "C" void Activities_StartHide(ActivitySlot *slot, f32 f) {
    delete (Activity *)slot->storage;
    new (slot->storage) Act34_Hide(slot->character, f);
    Activity_OnStarted_stub(slot->storage, 0);
}
