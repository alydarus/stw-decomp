/* near_tryaction_f @ 801ea5c4  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801ea508 uses ActivitySlot.owner at +0x80. GC 801ec4f4 takes the owner, yaw in f1 and a pointer in r5. */
#include "match/ctx.h"
#include "include/gc_types.h"

typedef struct ActivitySlot {
    char storage[0x80];
    Character *owner;
} ActivitySlot;

void fn_8001e6c4(ActivitySlot *);
void *fn_8001e6fc(u32, ActivitySlot *);
void __ct__10D_8033187cFP5OwnerfPv(void *, Character *, f32, void *);

void fn_801ea5c4(ActivitySlot *slot, void *arg, f32 yaw) {
    void *state;

    fn_8001e6c4(slot);
    state = fn_8001e6fc(0x10, slot);
    if (state) {
        __ct__10D_8033187cFP5OwnerfPv(state, slot->owner, yaw, arg);
    }
}
