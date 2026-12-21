/* GXInitLightAttn @ 802b8dcc  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin GXLight_2.c and GXLighting.h: GXInitLightAttn stores both coefficient triples at +0x10 and +0x1c in the object used by GXLoadLightObjImm (802b9080). */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"

typedef struct {
    u32 reserved[3];
    u32 Color;
    f32 a[3], k[3];
    f32 lpos[3], ldir[3];
} __GXLightObjInt_struct;

void GXInitLightAttn(GXLightObj* light, f32 a0, f32 a1, f32 a2, f32 k0, f32 k1, f32 k2)
{
    __GXLightObjInt_struct* obj = (__GXLightObjInt_struct*)light;
    obj->a[0] = a0;
    obj->a[1] = a1;
    obj->a[2] = a2;
    obj->k[0] = k0;
    obj->k[1] = k1;
    obj->k[2] = k2;
}
