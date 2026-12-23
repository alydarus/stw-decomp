/* fn_802334e8 @ 802334e8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x108 of the class table 8033bfac (Ent_SHRINE). */
#include "match/ctx.h"
/* health at Character+0x310: the kind (maximum at +0x52) and the current value at +0x31a; +0xc0 the same pair for the other shrine */
typedef struct { char p0[0x52]; s16 max; } HealthKind;
typedef struct { char p0[0x18]; s16 x18, x1a; } Power;
typedef struct { char p0[0xc0]; Power *power; char pc4[0x310 - 0xc4]; HealthKind *health_kind; char p314[6]; s16 health; } Character;
typedef struct { char p0[0x30]; int kind; char p34[0x54 - 0x34]; u16 uses; } Ent_SHRINE;
int fn_802334e8(Ent_SHRINE *self, Character *user) {
    if (self->uses == 0) return 0;
    switch (self->kind) {
    case 0:
        if (user->health == user->health_kind->max) return 0;
        break;
    case 1:
        if (!user->power) return 0;
        if (user->power->x1a == user->power->x18) return 0;
        break;
    }
    return 1;
}
