/* AnimatedEye_Update @ 80169b54  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct Obj24 { u8 x0[0x24]; void *camera_data; } Obj24;
void Ent_ANIMATED_CAMERA_DATA_GetEye(void *, void *);
void AnimatedEye_Update(Obj24 *o, void *unused, void *v) {
    Ent_ANIMATED_CAMERA_DATA_GetEye(o->camera_data, v);
}
