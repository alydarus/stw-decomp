/* VaporisedBone_copy @ 802808fc  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Copy of a slot record (id + four floats) of the static slot tables that __sinit 802800b4 fills: there it is called
   on each table entry with the record built by 802809b0. */
#include "match/ctx.h"

typedef struct SL { int id; f32 v[4]; } SL;

void VaporisedBone_copy(SL *self, const SL *src) {
    self->id = src->id;
    self->v[0] = src->v[0];
    self->v[1] = src->v[1];
    self->v[2] = src->v[2];
    self->v[3] = src->v[3];
}
