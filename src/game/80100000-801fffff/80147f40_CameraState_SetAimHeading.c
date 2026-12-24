/* CameraState_SetAimHeading @ 80147f40  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* sets the flag at +0xa8 and the value at +0xac (called from 8000eef8 and 8000fe0c) */
typedef struct ObjA8 { u8 x0[0xa8]; s8 xa8; u8 xa9[3]; f32 xac; } ObjA8;
void CameraState_SetAimHeading(ObjA8 *o, f32 v) {
    o->xa8 = 1;
    o->xac = v;
}
