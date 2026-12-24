/* Ent_ACT_GUARD_init @ 801d845c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   801d8500 starts on the first post, 801d878c tests +0x56 before clearing +0x55, and 801d87f4 selects the post.
   801d8a4c passes +0x7c to 8001e874. The guard sight check in 801d06c4 requires +0x58.
   Class: the loader switch of 80067ad0 sends entity type 71 to 8026c3f4, which builds this class (vtable 80331058);
   8006901c holds "ET_ACT_GUARD" for the same number, and so does the Xbox build.
   init: the loader calls it on the new object right after its constructor.
   area_id / area: 801d8478 looks +0x70 up; it is a target acquire area (801d8500 and 801d8bb8 use its character list at +0x44
   and its formation area at +0x8c). owner: order +0x20. */
#include "match/ctx.h"

typedef struct {
    char p0[0x56];
    s8 hold_first;               /* 801d878c leaves +0x55 (first / second post) alone when it is set */
    s8 hold_first_from_area;     /* 801d8478 takes hold_first from the area */
    s8 awake;                    /* the byte 801d06c4 tests */
    s8 awake_from_area;          /* 801d8478 takes awake from the area */
    char p5a[0x70 - 0x5a];
    s32 area_id;
    void *area;
    char p78[4];
    s32 wait_arg;                 /* last argument of Activities_StartFrameWait in 801d8a4c */
} Ent_ACT_GUARD;

void Ent_ACT_GUARD_init(Ent_ACT_GUARD *order, s32 area_id, s8 hold_first, s8 hold_first_from_area, s8 awake, s8 awake_from_area, s32 wait_arg) {
    order->area_id = area_id;
    order->hold_first_from_area = hold_first_from_area;
    order->hold_first = hold_first;
    order->awake_from_area = awake_from_area;
    order->awake = awake;
    order->wait_arg = wait_arg;
}
