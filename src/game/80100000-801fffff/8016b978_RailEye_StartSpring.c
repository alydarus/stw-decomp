/* RailEye_StartSpring @ 8016b978  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/s90_block.h"
/* the S90 block at +0x70 gets two flags and a vector, then level 2 (80167e4c) */
typedef struct Obj70 { u8 x0[0x70]; S90 spring; } Obj70;
void Spring_SetLevel(S90 *a, s32 b);
void StartSpring__7RailEyeFRC4Vec4(Obj70 *p, const f32 *s) {
    p->spring.initialised = 1;
    p->spring.last_moved = 0;
    p->spring.prev_target[0] = s[0];
    p->spring.prev_target[1] = s[1];
    p->spring.prev_target[2] = s[2];
    p->spring.prev_target[3] = s[3];
    Spring_SetLevel(&p->spring, 2);
}
