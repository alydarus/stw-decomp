/* RenderState_apply @ 8007d420  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007d420; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: every member goes to the GX call it is named after (GXSetCullMode, GXSetBlendMode, ...), only when the state is not the current one. */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
/* drawing state of a material */
struct RenderState {
    int cullMode;
    int blendType, blendSrc, blendDst, blendOp;
    int alphaComp0, alphaOp, alphaComp1;
    u8 alphaRef0, alphaRef1;
    u8 zCompLoc;
    u8 zTest, zWrite;
    f32 zOffset;
};
extern RenderState *sda_m7458;    /* the state that is set now */
extern "C" {
void GXSetCullMode(int mode);
void GXSetBlendMode(int type, int src, int dst, int op);
void GXSetAlphaCompare(int comp0, u8 ref0, int op, int comp1, u8 ref1);
void GXSetZCompLoc(u8 beforeTexture);
void GXSetZMode(u8 test, int func, u8 write);
void GXSetZScaleOffset(f32 scale, f32 offset);
}
extern "C" void RenderState_apply(RenderState *s) {
    if (sda_m7458 != s) {
        GXSetCullMode(s->cullMode);
        GXSetBlendMode(s->blendType, s->blendSrc, s->blendDst, s->blendOp);
        GXSetAlphaCompare(s->alphaComp0, s->alphaRef0, s->alphaOp, s->alphaComp1, s->alphaRef1);
        GXSetZCompLoc(s->zCompLoc);
        GXSetZMode(s->zTest, 3, s->zWrite);
        GXSetZScaleOffset(1.0f, s->zOffset);
        sda_m7458 = s;
    }
}
