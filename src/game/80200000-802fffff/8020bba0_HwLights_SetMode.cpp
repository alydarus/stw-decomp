/* HwLights_SetMode @ 8020bba0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra, clean rewrite of a machine-tuned match); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Sets the attenuation mode of light i (32-byte descriptors, mode at +0x18) and rebuilds its GXLightObj (64 bytes):
 * mode 0 -> GXInitLightAttn(obj, 0, 1, 0, 0, 0, 1); mode 1 -> GXInitLightDistAttn(obj, sda13_m7ca8, sda13_m7ca4,
 * GX_DA_STEEP). Then any of the three slots in D_80339670 that hold i is reset to -1.
 * Grey decision: the slot reset is a static inline. Evidence: HwLights_SetPosition ends with the same loop (0x8020bd58..,
 * same li 3 / li 0 / li -1 setup); written directly in this function the loop registers come out in another order
 * (tested with index, pointer, do-while and char-view forms). The mode is stored and then switched on from memory
 * (stw/lwz at 0x8020bbc4/0x8020bbc8), as written. Constants checked in the DOL: r2-0x41ac = 0.0f, r2-0x41a8 = 1.0f.
 * The six GXLightObj coefficients are written by GXInitLightAttn starting at +0x10; GX types come from the SDK header.
 */

#include "refs/tp/libs/dolphin/include/dolphin/gx/GXLighting.h"

extern "C" void GXInitLightAttn(GXLightObj *, f32, f32, f32, f32, f32, f32);

typedef struct Light { char pad_00[0x18]; int mode; char pad_1c[4]; } Light;

extern Light D_803d8a28[];
extern GXLightObj D_803daa28[];
extern int D_80339670[3];
extern f32 sda13_m7ca8;
extern f32 sda13_m7ca4;

static inline void drop_light_refs(int i)
{
    int k;

    for (k = 0; k < 3; k++) {
        if (D_80339670[k] == i) {
            D_80339670[k] = -1;
        }
    }
}

extern "C" void HwLights_SetMode(int i, int mode)
{
    D_803d8a28[i].mode = mode;
    switch (D_803d8a28[i].mode) {
    case 0:
        GXInitLightAttn(&D_803daa28[i], 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f);
        break;
    case 1:
        GXInitLightDistAttn(&D_803daa28[i], sda13_m7ca8, sda13_m7ca4, GX_DA_STEEP);
        break;
    }
    drop_light_refs(i);
}
