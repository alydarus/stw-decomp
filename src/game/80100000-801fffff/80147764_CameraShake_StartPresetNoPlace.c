/* CameraShake_StartPresetNoPlace @ 80147764  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/params38.h"
void CameraShake_StartPreset(Params38 *, int, f32 *);
void CameraShake_StartPresetNoPlace(Params38 *t, int preset) {
    f32 v[3];
    v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f;
    CameraShake_StartPreset(t, preset, v);
    t->radius = -1.0f;
}
