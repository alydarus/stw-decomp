/* fn_802b8dcc @ 802b8dcc  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5) */
/* GX GXLight.c GXInitLightAttn (TP libs/dolphin/src/gx/GXLight.c): it precedes GXInitLightSpot 802b8de8 and stores the
   six attenuation factors to a[0..2] (+0x10) and k[0..2] (+0x1c) of the light object, the fields that GXInitLightSpot
   (802b8f54..5c) and GXInitLightDistAttn (802b9038..40) also write. */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"

typedef struct {
    u32 reserved[3];
    u32 Color;
    f32 a[3];
    f32 k[3];
    f32 lpos[3];
    f32 ldir[3];
} __GXLightObjInt_struct; /* GXLight.c private light object (TP libs/dolphin/src/gx/GXLight.c) */

void GXInitLightAttn(GXLightObj *lt_obj, f32 a0, f32 a1, f32 a2, f32 k0, f32 k1, f32 k2) {
    __GXLightObjInt_struct *obj = (__GXLightObjInt_struct *)lt_obj;

    obj->a[0] = a0;
    obj->a[1] = a1;
    obj->a[2] = a2;
    obj->k[0] = k0;
    obj->k[1] = k1;
    obj->k[2] = k2;
}
