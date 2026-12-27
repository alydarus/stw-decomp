/* EffectE6_IsLooped @ 80156b28  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80325004. */
#include "match/ctx.h"

typedef struct { char p0[0x10]; u32 flags; } Data;
typedef struct { char p0[0xc]; Data *data; } Object;

u8 IsLooped__8EffectE6Fv(Object *o) {
    Data *d = o->data;
    if (d) return d->flags >> 8 & 1;
    return 0;
}
