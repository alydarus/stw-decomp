/* VaporisedBone_ctor @ 802809b0  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Constructor of a slot record (id + four floats) of the static slot tables of __sinit 802800b4, which passes it the
   id and a vector (all four words are copied). */
#include "match/ctx.h"

typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct SL { int id; f32 v[4]; } SL;

SL *VaporisedBone_ctor(SL *self, int id, const V4 *v) {
    self->id = id;
    self->v[0] = v->x;
    self->v[1] = v->y;
    self->v[2] = v->z;
    self->v[3] = v->w;
    return self;
}
