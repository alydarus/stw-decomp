/* RailEye_StartSpring @ 8016b978  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/s90_block.h"
/* the S90 block at +0x70 gets two flags and a vector, then level 2 (80167e4c) */
typedef struct Obj70 { u8 x0[0x70]; S90 x70; } Obj70;
void Spring_SetLevel(S90 *a, s32 b);
void RailEye_StartSpring(Obj70 *p, const f32 *s) {
    p->x70.x0 = 1;
    p->x70.x1 = 0;
    p->x70.x4[0] = s[0];
    p->x70.x4[1] = s[1];
    p->x70.x4[2] = s[2];
    p->x70.x4[3] = s[3];
    Spring_SetLevel(&p->x70, 2);
}
