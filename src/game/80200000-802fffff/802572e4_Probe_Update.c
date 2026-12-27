/* Probe_Update @ 802572e4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/camera_probe.h"
extern f32 D_80360434[];    /* the clock and the frame time */
void Probe_RunTests(Probe *, void *, const V4 *);
void Probe_UpdateLookPoint(Probe *, void *);
void Probe_UpdateHeight(Probe *, void *, const V4 *);
void Probe_UpdateCeiling(Probe *, void *, const V4 *);
void Probe_UpdateSide(Probe *, void *, const V4 *);
void Probe_UpdateLast_stub(Probe *, void *, const V4 *);

void Probe_Update(Probe *probe, void *target, const V4 *camera) {
    CameraOrbit *orbit;

    Probe_UpdateLookPoint(probe, target);
    Probe_RunTests(probe, target, camera);
    Probe_UpdateHeight(probe, target, camera);
    Probe_UpdateCeiling(probe, target, camera);
    Probe_UpdateSide(probe, target, camera);
    Probe_UpdateLast_stub(probe, target, camera);
    orbit = probe->orbit;
    probe->saved_arm.dir_x = orbit->pos_arm.dir_x;
    probe->saved_arm.dir_y = orbit->pos_arm.dir_y;
    probe->saved_arm.dir_z = orbit->pos_arm.dir_z;
    probe->saved_arm.dir_w = orbit->pos_arm.dir_w;
    probe->time = probe->time + D_80360434[1];
}
