/* FUN_801f21bc @ 801f21bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef struct CameraOrbit { char p0[0x184]; u8 x184; } CameraOrbit;    /* set and cleared by 801f21fc */
void fn_801f21fc(void *);
void fn_801f23f8(CameraOrbit *);

void fn_801f21bc(CameraOrbit *orbit) {
    fn_801f21fc(orbit);
    if (orbit->x184 != 0) {
        fn_801f23f8(orbit);
    }
}
