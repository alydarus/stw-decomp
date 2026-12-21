/* FUN_8020352c @ 8020352c  EXACT with GC/2.7 -O4,s (variant bf+cfield) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80337680 identifies plasma.cpp. 801ffee8 constructs eight 0x54-byte bolts at +0x14.
   GC 80201988 supplies the bolt. 80200560 subtracts the start at +0x28 from the end at +0x38.
   80200268 skips bolts with the second flag set. */
#include "match/ctx.h"
#include "match/C/ctx_C.h"

typedef struct { f32 x, y, z, w; } Vec4;
typedef struct {
    char pad0[0x28];
    Vec4 start;
    Vec4 end;
    char pad48[8];
    BF8 flags;
    char pad51[3];
} Bolt;

void fn_8020352c(void *pattern, const Vec4 *start, const Vec4 *end, Bolt *bolt) {
    bolt->start.x = start->x;
    bolt->start.y = start->y;
    bolt->start.z = start->z;
    bolt->start.w = start->w;
    bolt->end.x = end->x;
    bolt->end.y = end->y;
    bolt->end.z = end->z;
    bolt->end.w = end->w;
    bolt->flags.b1 = 0;
}
