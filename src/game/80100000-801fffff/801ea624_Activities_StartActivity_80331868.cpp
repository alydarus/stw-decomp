/* 801ea624 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartActivity_80331868; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801e9ee8 passes Character.activity. GC 801ea508 uses the same ActivitySlot layout and +0x80 owner. */
//CPP
#include "match/ctx.h"

struct Character;
struct ActivitySlot {
    char storage[0x80];
    Character *owner;
};

extern "C" void Activities_Destroy(ActivitySlot *);
extern "C" void *Activities_placement_new(int size, ActivitySlot *);
extern "C" void *__ct__17Activity_80331868FP9Character(void *, Character *);

extern "C" void Activities_StartActivity_80331868(ActivitySlot *slot) {
    Activities_Destroy(slot);
    void *state = Activities_placement_new(16, slot);
    if (state) {
        __ct__17Activity_80331868FP9Character(state, slot->owner);
    }
}
