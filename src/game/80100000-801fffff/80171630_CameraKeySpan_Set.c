/* CameraKeySpan_Set @ 80171630  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct Pair { void *a; s32 b; } Pair;
void CameraKeySpan_Set(Pair *p, void *a, s32 b, const char *name) {
    p->a = a;
    p->b = b;
}
