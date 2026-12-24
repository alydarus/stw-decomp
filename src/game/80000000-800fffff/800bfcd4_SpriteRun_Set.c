/* SpriteRun_Set @ 800bfcd4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"

typedef struct Vertex8 { int x0, x4; } Vertex8;
typedef struct Range { Vertex8 *first; int count; } Range;

void SpriteRun_Set(Range *range, Vertex8 **base, int start, int count) {
    range->first = *base + start;
    range->count = count;
}
