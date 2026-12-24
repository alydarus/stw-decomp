/* 801d09cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d09cc; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
/* Pursue area (type 167): the guards of its target acquire area (name from 801d0884); order type 0x1b = ACT_GUARD */
struct Order { char p[0x18]; int type; };
struct Guard { char p[0x53c]; Order *order_cur; };
struct TargetAcquireArea { char p[0x44]; Guard **guards; int x48; u32 guard_count; char p50[0x70 - 0x50]; char targets[1]; };
struct PursueArea { char p[0x48]; TargetAcquireArea *target_acquire_area; };
extern "C" int fn_801e7c14(void *, int);
extern "C" int FUN_801e7b08(void *, int);
extern "C" void fn_801d8b34(Order *, int, int);
static inline void body(PursueArea *area, int a, u32 z) {
    u32 i;
    TargetAcquireArea *acquire;
    fn_801e7c14(&area->target_acquire_area->guards, a);
    acquire = area->target_acquire_area;
    if ((u8)FUN_801e7b08(acquire->targets, a)) {
        for (i = z; i < acquire->guard_count; i++) {
            Order *order = acquire->guards[i]->order_cur;
            if (order->type == 0x1b) fn_801d8b34(order, a, 0);
        }
    }
}
extern "C" void fn_801d09cc(PursueArea *area, int a) { body(area, a, 0); }
