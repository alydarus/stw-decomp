/* Ent_COUNTER_AREA_CountDown @ 8023dbc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8023dbc4 {
    char p0[0x48];
    u32 x48;
    s32 x4c;
    s32 x50;
    char p54[4];
    s32 x58;
    u32 x5c;    /* counts down to 0 */
} S8023dbc4;
extern char D_8035B330[];
M2C_UNK EntityManager_trigger(void *, s32, S8023dbc4 *);
void Ent_COUNTER_AREA_CountDown(S8023dbc4 *self, void *unused) {
    u32 n;
    n = self->x5c;
    if (n != 0U) {
        self->x5c = n - 1;
    }
    if (self->x5c == (u32) (self->x50 - 1)) {
        EntityManager_trigger((D_8035B330), self->x58, self);
    }
    if (self->x5c == self->x48) {
        EntityManager_trigger((D_8035B330), self->x4c, self);
    }
}
