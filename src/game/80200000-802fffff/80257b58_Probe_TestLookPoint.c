/* Probe_TestLookPoint @ 80257b58  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/camera_probe.h"
u8 CameraProbe_TraceHits(void *collision, void *from, V4 *to);
/* the test of 80257f78 */
static inline u8 inside(const V4 *at, const V4 *centre, f32 r) {
    if (at->x < centre->x - r || at->x > centre->x + r) return 0;
    if (at->y < centre->y - r || at->y > centre->y + r) return 0;
    if (at->z < centre->z - r || at->z > centre->z + r) return 0;
    return 1;
}
void Probe_TestLookPoint(Probe *probe, void *target, const V4 *camera) {
    if (!inside(camera, &probe->look_point, probe->look_radius)
        && CameraProbe_TraceHits(((ProbedCamera *)probe->orbit->camera)->collision, target, &probe->look_point) != 0) {
        probe->look_clear = 0;
        return;
    }
    probe->look_clear = 1;
}
