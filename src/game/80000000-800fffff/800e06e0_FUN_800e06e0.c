/* FUN_800e06e0 @ 800e06e0 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_800e0dec(char *, const void *pos, const void *color, f32, f32, f32, int, const void *);
void fn_800e06e0(char *lights, const void *pos, const void *color, int k, s8 index, const void *end, f32 a, f32 b, f32 c) {
    fn_800e0dec(lights + (index << 8), pos, color, a, b, c, k, end);
}
