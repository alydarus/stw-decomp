/* near_loc3f_call @ 80147764  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
void fn_801477f8(char *, int, f32 *);
void fn_80147764(char *r3, int r4) {
    f32 v[3];
    v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f;
    fn_801477f8(r3, r4, v);
    *(f32 *)(r3 + 0x34) = -1.0f;
}
