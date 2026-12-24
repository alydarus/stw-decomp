/* CameraDeadZone_Reset @ 80148514  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B */
#include "match/ctx.h"
/* sets +0x18 and the vector at +0x20, clears +0x8 and +0x14 to -1 (called by 801488dc with a V4) */
typedef struct Obj20 {
    u8 x0[8];
    f32 x8;
    u8 xc[8];
    f32 x14;
    f32 x18;
    u8 x1c[4];
    f32 x20[4];
} Obj20;
void CameraDeadZone_Reset(Obj20 *o, const f32 *v, f32 x) {
    f32 m1;

    m1 = -1.0f;
    o->x8 = m1;
    o->x14 = m1;
    o->x18 = x;
    o->x20[0] = v[0];
    o->x20[1] = v[1];
    o->x20[2] = v[2];
    o->x20[3] = v[3];
}
