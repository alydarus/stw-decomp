/* Formation_set_focus @ 801efdb8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801d0308..14 passes the result of 8006a218. GC 801efe60 uses Orbit.focus at +0x34 through the 80316cf0 interface. */
#include "match/ctx.h"

typedef struct Orbit {
    char p0[0x34];
    struct EntityInterface *focus;
} Orbit;

void Formation_set_focus(Orbit *orbit, struct EntityInterface *focus) {
    orbit->focus = focus;
}
