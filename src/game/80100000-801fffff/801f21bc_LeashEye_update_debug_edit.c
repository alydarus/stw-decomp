/* LeashEye_update_debug_edit @ 801f21bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef struct CameraOrbit { char p0[0x184]; u8 x184; } CameraOrbit;    /* set and cleared by 801f21fc */
void LeashEye_toggle_debug_edit(void *);
void LeashEye_edit_ramp_by_pad(CameraOrbit *);

void LeashEye_update_debug_edit(CameraOrbit *orbit) {
    LeashEye_toggle_debug_edit(orbit);
    if (orbit->x184 != 0) {
        LeashEye_edit_ramp_by_pad(orbit);
    }
}
