/* 80080c20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Renderer_DrawBlendedPass */
/* Field names are the parameters of the GX calls that take them (GXSetBlendMode, GXSetAlphaCompare, GXSetZMode ...). */
#include "match/ctx.h"
typedef float Mtx[3][4];
/* One material state: the arguments of the GX calls below. */
typedef struct { int cull_mode; int blend_type, src_factor, dst_factor, logic_op; int alpha_comp0, alpha_op, alpha_comp1; u8 alpha_ref0, alpha_ref1, z_comp_before_tex, z_compare, z_update; char p25[3]; float z_offset; } R;
typedef struct { char p0[0x112]; u8 x112; } G;
extern G D_803a64dc;
extern R *sda_m7444, *sda_m7458; /* wanted / last sent */
extern int sda_m744c;
extern char sda2_m6f2c;
extern Mtx D_803848a8, D_803180a4;
extern void GXSetChanCtrl(int, u8, int, int, u32, int, int);      /* GXSetChanCtrl */
extern void GXSetCullMode(int);                                   /* GXSetCullMode */
extern void GXSetBlendMode(int, int, int, int);                    /* GXSetBlendMode */
extern void GXSetAlphaCompare(int, u8, int, int, u8);                 /* GXSetAlphaCompare */
extern void GXSetZCompLoc(u8);                                    /* GXSetZCompLoc */
extern void GXSetZMode(u8, int, u8);                           /* GXSetZMode */
extern void GXSetZScaleOffset(float, float);                          /* GXSetZScaleOffset */
extern void RenderState_SetTevMode(int);
extern void RenderState_SetTextureStages(int);
extern void PSMTXConcat(Mtx, Mtx, Mtx);
extern void GXLoadPosMtxImm(Mtx, u32);                              /* GXLoadPosMtxImm */
extern void Renderer_DrawBlendedMaterials(void);
extern void Profiler_Mark(char *, int);
extern void SpriteDrawList_Draw(void);

/* Sends the wanted material state when it is not the last one sent. */
static inline void sendState(void) {
    R *s = sda_m7444;
    if (sda_m7458 != s) {
        GXSetCullMode(s->cull_mode);
        GXSetBlendMode(s->blend_type, s->src_factor, s->dst_factor, s->logic_op);
        GXSetAlphaCompare(s->alpha_comp0, s->alpha_ref0, s->alpha_op, s->alpha_comp1, s->alpha_ref1);
        GXSetZCompLoc(s->z_comp_before_tex);
        GXSetZMode(s->z_compare, 3, s->z_update);
        GXSetZScaleOffset(1.0f, s->z_offset);
        sda_m7458 = s;
    }
}
/* Leaves the current mode (RenderState_SetTevMode gets it in r3: 0x80080cd0 - 0x80080ce4) and enters the next one. */
static inline void setMode(int next) {
    int cur = sda_m744c;
    if (cur != next) {
        if (cur != 0) {
            RenderState_SetTevMode(cur);
            sda_m744c = 0;
        }
        RenderState_SetTextureStages(next);
        sda_m744c = next;
    }
}
void Renderer_DrawBlendedPass(void *unused) {
    if (D_803a64dc.x112 == 0) {
        Mtx m;
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        sendState();
        setMode(9);
        PSMTXConcat(D_803848a8, D_803180a4, m);
        GXLoadPosMtxImm(m, 0);
        Renderer_DrawBlendedMaterials();
        Profiler_Mark(&sda2_m6f2c, 0);
    }
    SpriteDrawList_Draw();
}
