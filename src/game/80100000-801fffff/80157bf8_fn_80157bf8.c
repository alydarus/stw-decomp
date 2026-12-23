/* fn_80157bf8 @ 80157bf8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032502c. */
#include "match/ctx.h"

typedef struct { char p0[8]; u32 flags; } Data;
typedef struct { char p0[8]; Data *data; } Object;

u8 fn_80157bf8(Object *o) {
    Data *d = o->data;
    if (d) return d->flags >> 8 & 1;
    return 0;
}
