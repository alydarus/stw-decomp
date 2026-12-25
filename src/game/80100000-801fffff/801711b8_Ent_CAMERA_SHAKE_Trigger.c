/* Ent_CAMERA_SHAKE_Trigger @ 801711b8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_803A871C[];
typedef struct Ent75 { u8 x0[0x14]; f32 seconds; f32 strength; } Ent75;
u8 Entity_is_enabled(Ent75 *);
void CameraState_ShakeCustom(void *, f32, f32, f32);
void Trigger__16Ent_CAMERA_SHAKEFP15EntityInterface(Ent75 *e) {
    if (Entity_is_enabled(e) != 0) {
        CameraState_ShakeCustom(D_803A871C, e->seconds, e->strength, -1.0f);
    }
}
