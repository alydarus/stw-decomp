/* Ent_COUNTER_AREA_init @ 8023d884  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* fields as 8023db74, 8023dbc4 and 8023da80 use them */
typedef struct CounterSetup {
    s32 counted;                /* 0x00 which characters are counted, 0 all (8023da80) */
    u32 low;                    /* 0x04 counted down to this: low_target is triggered */
    s32 low_target;
    u32 high;                   /* 0x0c counted up to this: high_target is triggered */
    s32 high_target;
    s32 below_target;           /* 0x14 triggered when the count falls below high again */
} CounterSetup;
typedef struct Ent_COUNTER_AREA {
    char p0[0x44];
    CounterSetup setup;         /* 0x44 */
    u32 count;                  /* 0x5c characters in the area */
} Ent_COUNTER_AREA;
void Ent_COUNTER_AREA_init(Ent_COUNTER_AREA *self, const CounterSetup *setup) {
    self->setup.counted = setup->counted;
    self->setup.low = setup->low;
    self->setup.low_target = setup->low_target;
    self->setup.high = setup->high;
    self->setup.high_target = setup->high_target;
    self->setup.below_target = setup->below_target;
    self->count = 0;
}
