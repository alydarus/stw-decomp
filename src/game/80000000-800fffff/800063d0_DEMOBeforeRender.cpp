/* DEMOBeforeRender @ 800063d0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800063d0; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   DEMOInit.h declares DEMOBeforeRender. The frame loop at 801fdac0 calls it before drawing.
   It sets draw sync 0xfeeb and clears GP metrics when enabled, then selects the viewport for the next field. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct RenderMode { int viTVmode; u16 fbWidth, efbHeight, xfbHeight, viXOrigin, viYOrigin, viWidth, viHeight; int xFBmode; u8 field_rendering; };    /* GXRenderModeObj */
extern "C" RenderMode *sda13_m7ff8;
extern "C" f32 sda13_m654c;
extern "C" int sda13_m7904;
extern "C" u32 VIGetNextField();
extern "C" void GXSetDrawSync(u16 token);
extern "C" void GXSetViewportJitter(f32 left, f32 top, f32 width, f32 height, f32 nearZ, f32 farZ, u32 field);
extern "C" void GXClearGPMetric();
extern "C" void DEMOBeforeRender() {
    if (sda13_m7904) {
        GXSetDrawSync(0xfeeb);
        GXClearGPMetric();
    }
    RenderMode *rm = sda13_m7ff8;
    if (rm->field_rendering) GXSetViewportJitter(0.0f, 0.0f, rm->fbWidth, rm->efbHeight, 0.0f, 1.0f, VIGetNextField());
    sda13_m654c = 0.0f;
}
