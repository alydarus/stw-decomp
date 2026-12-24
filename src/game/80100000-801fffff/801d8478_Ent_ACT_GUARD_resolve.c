/* Ent_ACT_GUARD_resolve @ 801d8478  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   801d8500 starts on the first post, 801d878c tests +0x56 before clearing +0x55, and 801d87f4 selects the post.
   801d8a4c passes +0x7c to 8001e874. The guard sight check in 801d06c4 requires +0x58.
   8006901c calls this on the entities of type 71 and names them ET_ACT_GUARD (case 0x47). 8006a218 looks an entity up by its
   id. The area is a target acquire area: 801d0348 links its formation area at +0x8c and 80272b18 fills +0x84 and +0x85. */
#include "match/ctx.h"

typedef struct {
    char p0[0x1c];
    s32 guard_wait_arg;
} Ent_FORMATION_AREA;
typedef struct {
    char p0[0x84];
    u8 hold_first;
    u8 awake;
    char p86[0x8c - 0x86];
    Ent_FORMATION_AREA *formation_area;
} Ent_TARGET_ACQUIRE_AREA;
typedef struct {
    char p0[0x56];
    u8 hold_first;               /* 801d878c leaves +0x55 (first / second post) alone when it is set */
    u8 hold_first_from_area;     /* 801d8478 takes hold_first from the area */
    u8 awake;                    /* the byte 801d06c4 tests */
    u8 awake_from_area;          /* 801d8478 takes awake from the area */
    char p5a[0x70 - 0x5a];
    s32 area_id;
    Ent_TARGET_ACQUIRE_AREA *area;
    char p78[4];
    s32 wait_arg;                 /* last argument of Activities_StartFrameWait in 801d8a4c */
} Ent_ACT_GUARD;

extern char D_8035B330[];
extern Ent_TARGET_ACQUIRE_AREA *EntityManager_get_entity_mapped(void *manager, s32 id);

void Ent_ACT_GUARD_resolve(Ent_ACT_GUARD *order) {
    order->area = EntityManager_get_entity_mapped(D_8035B330, order->area_id);
    if (order->wait_arg == 0xB) {
        order->wait_arg = order->area->formation_area->guard_wait_arg;
    }
    if (order->hold_first_from_area != 0) {
        order->hold_first = order->area->hold_first;
    }
    if (order->awake_from_area != 0) {
        order->awake = order->area->awake;
    }
}
