/* Ent_MISSION_SUCCESS_init @ 8028d9bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Entity type 74 (vtable 80340028) set-up: stores the value its Trigger 8028d9c8 passes on. */
#include "match/ctx.h"

typedef struct Entity_80340028 {
    u8 p0[0x14];
    const char *text;
} Entity_80340028;

void Ent_MISSION_SUCCESS_init(Entity_80340028 *e, const char *text, void *unused) {
    e->text = text;
}
