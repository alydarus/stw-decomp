/* HwLights_SetColour @ 8020bebc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
   AI-generated. Clean rewrite of the catalogued source (no byte-offset table walk). Sets light k's
   colour (the sibling at 8020c104 uses the same two callees): each channel of c is mapped through clamped_float with its pair of small-data bounds and rounded
   half away from zero (rndi, include/game/inl_shared.h), alpha 0xff; flags the light black when all three
   channels are 0, hands the colour to GXInitLightColor for the light object k (0x40 bytes each from
   803daa28) and drops k from the three light slots at 80339670.
   - The slot loop is a small inline: written in the body the table base, offset and -1 take other GPRs
     (8020c01c..8020c044).
   - .sdata2 (checked by hand): colour initialiser 0x000000ff at r2-0x41a0, 0.0f r2-0x41ac,
     0.5f r2-0x419c. */
#include "include/game/inl_shared.h"

typedef unsigned char u8;
typedef float f32;
struct Rgba { u8 r, g, b, a; };
struct Light { char p0[0x1c]; bool black; char p1d[3]; };
struct LightObj { char p0[0x40]; };
struct Rgb { f32 r, g, b; };

extern "C" {
extern Light D_803d8a28[];
extern LightObj D_803daa28[];
extern int D_80339670[];
extern f32 sda_m7ca0, sda_m7c98, sda_m7c90;
f32 sda_m7c8c = 255.0f;
f32 sda_m7c94 = 255.0f;
f32 sda_m7c9c = 255.0f;
f32 clamped_float(const f32 *v, const f32 *lo, const f32 *hi);
void GXInitLightColor(LightObj *l, Rgba c);
void HwLights_SetColour(int k, const Rgb *c);
}

static inline void unbind(int k)
{
    for (int i = 0; i < 3; i++) {
        if (k == D_80339670[i]) {
            D_80339670[i] = -1;
        }
    }
}

void HwLights_SetColour(int k, const Rgb *c)
{
    Rgba col = { 0, 0, 0, 0xff };
    col.r = rndi(clamped_float(&c->r, &sda_m7ca0, &sda_m7c9c));
    col.g = rndi(clamped_float(&c->g, &sda_m7c98, &sda_m7c94));
    col.b = rndi(clamped_float(&c->b, &sda_m7c90, &sda_m7c8c));
    D_803d8a28[k].black = (col.r | col.g | col.b) == 0;
    GXInitLightColor(&D_803daa28[k], col);
    unbind(k);
}
