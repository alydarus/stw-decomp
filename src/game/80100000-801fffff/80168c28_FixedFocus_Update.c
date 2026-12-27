/* FixedFocus_Update @ 80168c28  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
/* unless in state 3 (+0x34), hands the vector at +4 to 80163a2c */
#include "match/camera_state.h"
void CameraFollow_GetTargetPoint(CameraFocus *, f32 *);
void FixedFocus_Update(CameraFocus *o) {
    if (o->kind != 3) {
        CameraFollow_GetTargetPoint(o, &o->point.x);
    }
}
