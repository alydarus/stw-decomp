/* PowerState_record_hit @ 801ee2f0  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801ee32c walks PowerState.hit[5] at +0x3c, checks each Unit serial (+6) and clears hits (+0x64). */
#include "match/ctx.h"

typedef struct Unit {
    char p0[6];
    u16 serial;
} Unit;

typedef struct Ref {
    Unit *unit;
    u32 serial;
} Ref;

typedef struct PowerState {
    char p0[0x3c];
    Ref hit[5];
    u8 hits;
} PowerState;

void PowerState_record_hit(PowerState *power, Unit *unit) {
    u8 index = power->hits;
    Ref *hit;

    if (index >= 5) {
        return;
    }
    hit = &power->hit[index];
    hit->unit = unit;
    if (unit) {
        hit->serial = unit->serial;
    }
    power->hits++;
}
