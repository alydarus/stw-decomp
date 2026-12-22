/* FUN_802b9074 @ 802b9074  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* GX GXLight.c GXInitLightColor (TP libs/dolphin/src/gx/GXLight.c): copies the colour word to +0xc of the light object;
   it precedes GXLoadLightObjImm 802b9080, which reads that word back. */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"

typedef struct {
    u32 reserved[3];
    u32 Color;
    f32 a[3];
    f32 k[3];
    f32 lpos[3];
    f32 ldir[3];
} __GXLightObjInt_struct; /* GXLight.c private light object (TP libs/dolphin/src/gx/GXLight.c) */

void GXInitLightColor(GXLightObj *lt_obj, GXColor color) {
    __GXLightObjInt_struct *obj = (__GXLightObjInt_struct *)lt_obj;

    *(u32 *)&obj->Color = *(u32 *)&color;
}
