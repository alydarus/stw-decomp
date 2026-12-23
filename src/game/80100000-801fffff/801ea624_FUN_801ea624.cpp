/* 801ea624 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801ea624; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801e9ee8 passes Character.activity. GC 801ea508 uses the same ActivitySlot layout and +0x80 owner. */
//CPP
#include "match/ctx.h"

struct Character;
struct ActivitySlot {
    char storage[0x80];
    Character *owner;
};

extern "C" void fn_8001e6c4(ActivitySlot *);
extern "C" void *fn_8001e6fc(int size, ActivitySlot *);
extern "C" void __ct__10D_80331868FP5Ownerff(void *, Character *);

extern "C" void fn_801ea624(ActivitySlot *slot) {
    fn_8001e6c4(slot);
    void *state = fn_8001e6fc(16, slot);
    if (state) {
        __ct__10D_80331868FP5Ownerff(state, slot->owner);
    }
}
