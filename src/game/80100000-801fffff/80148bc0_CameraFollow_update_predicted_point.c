/* CameraFollow_update_predicted_point @ 80148bc0  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
/* hands the point at +0x3c to 80148be4 (see the struct there) */
#include "match/camera_state.h"
void CameraFollow_predict_target_point(CameraFollow *, V4 *, float);

void CameraFollow_update_predicted_point(CameraFollow *t, float dt) {
    CameraFollow_predict_target_point(t, &t->target_point, dt);
}
