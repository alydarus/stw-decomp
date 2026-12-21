/* FUN_802b9048 @ 802b9048  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* GX GXLight.c GXInitLightPos (TP libs/dolphin/src/gx/GXLight.c): after GXInitLightDistAttn 802b8f78, stores x y z to
   lpos (+0x28) of the light object. */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"

typedef struct {
    u32 reserved[3];
    u32 Color;
    f32 a[3];
    f32 k[3];
    f32 lpos[3];
    f32 ldir[3];
} __GXLightObjInt_struct; /* GXLight.c private light object (TP libs/dolphin/src/gx/GXLight.c) */

void GXInitLightPos(GXLightObj *lt_obj, f32 x, f32 y, f32 z) {
    __GXLightObjInt_struct *obj = (__GXLightObjInt_struct *)lt_obj;

    obj->lpos[0] = x;
    obj->lpos[1] = y;
    obj->lpos[2] = z;
}
