/* Ent_ACT_GUARD_ctor @ 801d8388  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 71 to 8026c3f4, which builds this class (vtable 80331058);
   8006901c holds "ET_ACT_GUARD" for the same number, and so does the Xbox build.
   settings: the six words at +0x2c that the base constructor 8002ea68 fills with 1 and 8002ecd4 takes from the record.
   walk_args: 801d8994 passes +0x64 and +0x68 as the last two arguments of WalkTo::Step.
   area_id / area: 801d8478 looks +0x70 up; it is a target acquire area (801d8500 and 801d8bb8 use its character list at +0x44
   and its formation area at +0x8c). owner: order +0x20. */
#include "match/ctx.h"

typedef struct {
    void *vtbl;
    char p4[0x2c - 4];
    s32 settings[6];
    char p44[0x64 - 0x44];
    f32 walk_args[2];
    char p6c[0x74 - 0x6c];
    void *area;
    s32 state, wait_arg;
} Ent_ACT_GUARD;

extern char __vt__13Ent_ACT_GUARD[];
extern void __ct__14CharacterOrderFii(Ent_ACT_GUARD *order, int type, int);

Ent_ACT_GUARD *Ent_ACT_GUARD_ctor(Ent_ACT_GUARD *order) {
    __ct__14CharacterOrderFii(order, 0x1B, 0);
    order->vtbl = __vt__13Ent_ACT_GUARD;
    order->walk_args[0] = 0.2f;
    order->walk_args[1] = 0.7f;
    order->area = 0;
    if (order->settings[0] == 1) {
        order->settings[0] = 5;
    }
    if (order->settings[1] == 1) {
        order->settings[1] = 5;
    }
    if (order->settings[2] == 1) {
        order->settings[2] = 5;
    }
    if (order->settings[3] == 1) {
        order->settings[3] = 5;
    }
    if (order->settings[4] == 1) {
        order->settings[4] = 5;
    }
    if (order->settings[5] == 1) {
        order->settings[5] = 5;
    }
    return order;
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_ACT_GUARD, Shared_Ent_ACT_GUARD);
