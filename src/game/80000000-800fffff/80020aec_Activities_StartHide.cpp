/* 80020aec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartHide */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
extern "C" void fn_80022bb8(void *, int);
struct Activity_8001aba4 : Activity { Activity_8001aba4(Character *, f32 f); virtual ~Activity_8001aba4(); };    /* constructor 0x8001aba4 */
extern "C" void Activities_StartHide(ActivitySlot *slot, f32 f) {
    delete (Activity *)slot->storage;
    new (slot->storage) Activity_8001aba4(slot->character, f);
    fn_80022bb8(slot->storage, 0);
}
