/* 801d0a60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_PURSUE_AREA_OnCharacterRemoved; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
/* Pursue area (type 167): the guards of its target acquire area (name from 801d0884); order type 0x1b = ACT_GUARD */
struct Order { char p[0x18]; int type; };
struct Guard { char p[0x53c]; Order *order_cur; };
struct TargetAcquireArea { char p[0x44]; Guard **guards; int x48; u32 guard_count; char p50[0x70 - 0x50]; char targets[1]; };
struct PursueArea { char p[0x48]; TargetAcquireArea *target_acquire_area; };
extern "C" int CharacterList_Remove(void *, void *);
extern "C" unsigned char RefMap_Remove(void *, void *);
extern "C" void Ent_ACT_GUARD_drop_target(Order *, void *, int);
static inline void body(PursueArea *area, void *a) {
    u32 i;
    TargetAcquireArea *acquire;
    CharacterList_Remove(&area->target_acquire_area->guards, a);
    acquire = area->target_acquire_area;
    if ((u8)RefMap_Remove(acquire->targets, a)) {
        for (i = 0; i < acquire->guard_count; i++) {
            Order *order = acquire->guards[i]->order_cur;
            if (order->type == 0x1b) Ent_ACT_GUARD_drop_target(order, a, 0);
        }
    }
}
extern "C" void OnCharacterRemoved__15Ent_PURSUE_AREAFi(PursueArea *area, void *a) { body(area, a); }
