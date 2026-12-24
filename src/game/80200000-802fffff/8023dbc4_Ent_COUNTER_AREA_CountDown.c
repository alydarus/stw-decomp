/* Ent_COUNTER_AREA_CountDown @ 8023dbc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8023dbc4 {
    char p0[0x48];
    u32 low;
    s32 low_target;
    s32 high;
    char p54[4];
    s32 below_target;
    u32 count;    /* counts down to 0 */
} S8023dbc4;
extern char D_8035B330[];
M2C_UNK EntityManager_trigger(void *, s32, S8023dbc4 *);
void Ent_COUNTER_AREA_CountDown(S8023dbc4 *self, void *unused) {
    u32 n;
    n = self->count;
    if (n != 0U) {
        self->count = n - 1;
    }
    if (self->count == (u32) (self->high - 1)) {
        EntityManager_trigger((D_8035B330), self->below_target, self);
    }
    if (self->count == self->low) {
        EntityManager_trigger((D_8035B330), self->low_target, self);
    }
}
