/* FUN_802b9058 @ 802b9058  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* GX GXLight.c GXInitLightDir (TP libs/dolphin/src/gx/GXLight.c): stores the negated direction to ldir (+0x34). */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"

typedef struct {
    u32 reserved[3];
    u32 Color;
    f32 a[3];
    f32 k[3];
    f32 lpos[3];
    f32 ldir[3];
} __GXLightObjInt_struct; /* GXLight.c private light object (TP libs/dolphin/src/gx/GXLight.c) */

void GXInitLightDir(GXLightObj *lt_obj, f32 nx, f32 ny, f32 nz) {
    __GXLightObjInt_struct *obj = (__GXLightObjInt_struct *)lt_obj;

    obj->ldir[0] = -nx;
    obj->ldir[1] = -ny;
    obj->ldir[2] = -nz;
}
