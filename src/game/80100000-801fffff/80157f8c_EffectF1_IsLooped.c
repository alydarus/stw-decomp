/* EffectF1_IsLooped @ 80157f8c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80324f8c. */
#include "match/ctx.h"

typedef struct { char p0[8]; u32 flags; } Data;
typedef struct { char p0[8]; Data *data; } Object;

u8 IsLooped__8EffectF1Fv(Object *o) {
    Data *d = o->data;
    if (d) return d->flags >> 8 & 1;
    return 0;
}
