/* 8014a600 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014a600; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80155e18 builds HydraHeads (HHM strings at 802fbe0a). 8014aa84 and 8014a258
   read owner at +0x350, health at +0x31a and the maximum at stats +0x52.
   character_generated.h places Character.power at +0xc0. */
//CPP
#include "match/ctx.h"

typedef struct Stats {
    char p0[0x52];
    s16 most;
} Stats;

typedef struct Owner {
    char p0[0x310];
    Stats *stats;
    char p314[6];
    s16 health;
} Owner;

typedef struct HydraHeads {
    char p0[0x350];
    Owner *owner;
} HydraHeads;

/* Scales a share (0x31a of the maximum at 0x52) to 2..4; the share counts as full while fn_801ee234 is true.
   Both values come through accessors: the DOL keeps them in r4 and r5 in call order (0x8014a624, 0x8014a628). */

struct Character {
    char p0[0xc0];
    void *power;
};

extern "C" Character *sda_m7708;
extern "C" u8 fn_801ee234(void *);

static inline s16 cur(Owner *owner) { return owner->health; }
static inline s16 most(Owner *owner) { return owner->stats->most; }

extern "C" float fn_8014a600(HydraHeads *heads)
{
    float f = cur(heads->owner) / most(heads->owner);
    if (fn_801ee234(sda_m7708->power))
        f = 1.0f;
    return 2.0f * f + 2.0f;
}
