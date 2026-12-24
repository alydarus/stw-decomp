/* AnimatedEye_Update @ 80169b54  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/camera_state.h"
void Ent_ANIMATED_CAMERA_DATA_GetEye(void *, void *);
void AnimatedEye_Update(AnimatedEye *o, void *unused, void *v) {
    Ent_ANIMATED_CAMERA_DATA_GetEye(o->camera_data, v);
}
