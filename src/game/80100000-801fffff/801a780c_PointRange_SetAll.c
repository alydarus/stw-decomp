/* PointRange_SetAll @ 801a780c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The range of spawn points that 0x801a7824 walks: first, count and the shape they are in. The shape starts with its number of points. */
#include "match/ctx.h"
typedef struct Shape { u16 count; } Shape;
typedef struct PointRange { s32 first; s32 count; Shape *shape; } PointRange;
void PointRange_SetAll(PointRange *range, Shape *shape) {
    range->first = 0;
    range->count = shape->count;
    range->shape = shape;
}
