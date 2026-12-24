/* CameraDeadZone_Reset @ 80148514  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B */
#include "match/ctx.h"
/* sets +0x18 and the vector at +0x20, clears +0x8 and +0x14 to -1 (called by 801488dc with a V4) */
typedef struct Obj20 {
    u8 x0[8];
    f32 horizontal_timer;
    u8 xc[8];
    f32 vertical_timer;
    f32 last_dist;
    u8 x1c[4];
    f32 anchor[4];    /* names: 80148548 */
} Obj20;
void CameraDeadZone_Reset(Obj20 *o, const f32 *v, f32 x) {
    f32 m1;

    m1 = -1.0f;
    o->horizontal_timer = m1;
    o->vertical_timer = m1;
    o->last_dist = x;
    o->anchor[0] = v[0];
    o->anchor[1] = v[1];
    o->anchor[2] = v[2];
    o->anchor[3] = v[3];
}
