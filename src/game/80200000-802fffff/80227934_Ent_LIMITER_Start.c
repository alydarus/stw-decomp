/* Start__11Ent_LIMITERFv @ 80227934  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x10 of the class table 8033a1d8 (Ent_TYPE_53). */
#include "match/ctx.h"
typedef struct { char p0[0x18]; int start_limit, limit; u8 active; } Ent_TYPE_53;
void Start__11Ent_LIMITERFv(Ent_TYPE_53 *self) {
    self->active = 0;
    self->limit = self->start_limit;
}
