/* Probe_ReactToSides @ 80257a54  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/camera_probe.h"
/* turns away from the side that is blocked, when only one is */
void Probe_ReactToSides(Probe *probe, void *target, const V4 *camera, u8 left_hit, void *left, u8 right_hit, void *right) {
    if (left_hit == 0 || right_hit == 0) {
        if (left_hit != 0) {
            probe->flags.b4 = 1;
            probe->flags.b5 = 0;
            probe->side_speed = -0.15f;
            probe->side_time = 0.5f;
            return;
        }
        if (right_hit != 0) {
            probe->flags.b4 = 1;
            probe->flags.b5 = 0;
            probe->side_speed = 0.15f;
            probe->side_time = 0.5f;
        }
    }
}
