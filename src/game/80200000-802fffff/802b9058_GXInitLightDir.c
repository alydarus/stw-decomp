/* GXInitLightDir @ 802b9058  EXACT GC/1.2.5n -O4,p -inline auto - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin GXLight_2.c and GXLighting.h: GXInitLightDir negates the direction triple at +0x34 in the object used by GXLoadLightObjImm (802b9080). */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"

typedef struct {
    u32 reserved[3];
    u32 Color;
    f32 a[3], k[3];
    f32 lpos[3], ldir[3];
} __GXLightObjInt_struct;

void GXInitLightDir(GXLightObj* light, f32 nx, f32 ny, f32 nz)
{
    __GXLightObjInt_struct* obj = (__GXLightObjInt_struct*)light;
    obj->ldir[0] = -nx;
    obj->ldir[1] = -ny;
    obj->ldir[2] = -nz;
}
