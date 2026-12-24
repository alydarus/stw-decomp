/* 801d08c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_PURSUE_AREA_OnCharacterCross; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* Pursue area (type 167, vtable slot after 801d06c4): targets (+0x44 / +0x4c) are the guards of the target acquire area
 * (+0x48, name from 801d0884). A guard order (type 0x1b = ACT_GUARD, +0x18 as in CharacterOrderState) gets 801d8b34. */
typedef struct Order { char p[0x18]; int type; } Order;
typedef struct Guard { char p[0x53c]; Order *order_cur; } Guard;
typedef struct TargetAcquireArea { char p[0x44]; Guard **guards; unsigned x48; unsigned guard_count; char p50[0x70 - 0x50]; char targets[1]; } TargetAcquireArea;
typedef struct PursueArea { char p[0x38]; unsigned alliance_group; char p3c[0xc]; TargetAcquireArea *target_acquire_area; } PursueArea;
typedef struct Character { char p[0x232]; char alliance_group; } Character;
extern int D_8038ca98[];
extern int RefMap_Add(char *, Character *);
extern int RefMap_Release(char *, int);
extern void Ent_ACT_GUARD_drop_target(Order *, Character *, int);
static inline void body(PursueArea *area, Character *c, int enter, int zero) {
    int i;
    TargetAcquireArea *acquire;
    if (((1 << (u8)area->alliance_group) & D_8038ca98[(u8)c->alliance_group]) != 0) {
        if ((u8)enter) {
            RefMap_Add(area->target_acquire_area->targets, c);
        } else {
            acquire = area->target_acquire_area;
            if ((u8)RefMap_Release(acquire->targets, (int)c)) {
                for (i = zero; (unsigned)i < acquire->guard_count; i++) {
                    Order *order = acquire->guards[i]->order_cur;
                    if (order->type == 0x1b) Ent_ACT_GUARD_drop_target(order, c, 0);
                }
            }
        }
    }
}
void Ent_PURSUE_AREA_OnCharacterCross(PursueArea *area, Character *c, int enter) { body(area, c, enter, 0); }
