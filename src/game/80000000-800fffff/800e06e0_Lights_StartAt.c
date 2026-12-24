/* Lights_StartAt @ 800e06e0 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void Light_StartAt(char *, const void *pos, const void *color, f32, f32, f32, int, const void *);
void Lights_StartAt(char *lights, const void *pos, const void *color, int k, s8 index, const void *end, f32 a, f32 b, f32 c) {
    Light_StartAt(lights + (index << 8), pos, color, a, b, c, k, end);
}
