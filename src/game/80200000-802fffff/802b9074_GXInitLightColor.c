/* GXInitLightColor @ 802b9074  EXACT GC/1.2.5n -O4,p -inline auto - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802b9074..802b9078 loads the four color bytes as a word and stores it at +0xc, as in GXLight_2.c. */
/* Dolphin GXLight_2.c and GXLighting.h: GXInitLightColor stores the packed GXColor at +0xc in the object used by GXLoadLightObjImm (802b9080). */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"

typedef struct {
    u32 reserved[3];
    u32 Color;
    f32 a[3], k[3];
    f32 lpos[3], ldir[3];
} __GXLightObjInt_struct;

void GXInitLightColor(GXLightObj* light, GXColor color)
{
    __GXLightObjInt_struct* obj = (__GXLightObjInt_struct*)light;
    obj->Color = *(u32*)&color;
}
