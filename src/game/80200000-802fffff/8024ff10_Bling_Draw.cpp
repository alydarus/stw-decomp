/* 8024ff10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Bling_Draw */
//CPP
#include "match/ctx.h"

extern "C" {
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef short s16;
typedef float f32;
typedef unsigned int u32;
struct ColorPair {
    int a, b;
};
struct ColorS10 {
    s16 r, g, b, a;
};
struct Color {
    u8 r, g, b, a;
};
struct Mtx {
    f32 m[3][4];
};
extern void *sda_m62f0;
extern void *sda_m62ec, *sda_m62e8, *sda_m62e4, *sda_m62e0;
s8 sda_m62d0;
f32 sda_m62d4;
extern u8 sda13_m62d8, sda_m62da, sda_m62db, sda_m62dc;
u8 sda_m62d9;
extern Color sda_m7ff0;
extern ColorS10 sda_m7ba0, gB_804780d8;
extern f32 sda_m7bac, sda_m7bb0, sda_m7bb4;
extern u16 sda_m7bb8;
extern int sda_m73e8;
extern int sda_m744c;
extern void *sda_m7458;
extern u32 sda_m791c;
extern void *sda_m6550;
extern const ColorS10 sda2_m32d8, sda2_m32d4, sda2_m32cc;
extern const u32 sda2_m20b8, sda2_m20b4;
extern const ColorPair sda2_m32b0 = { 0x80007f, 0x7f00ff };
struct TexObj { u32 x0[8]; };
struct Textures {
    char p[0xc];
    TexObj pass[5];
};
extern Textures D_804489a0;
extern char D_803849c8[];
void Profiler_Mark(const void *, int);
void GXSetFog(int, f32, f32, f32, f32, u32 *);    /* GXSetFog */
void GXSetCopyClear(u32 *, u32);    /* GXSetCopyClear */
void RenderState_SetTevMode(int);
void RenderState_SetTextureStages(int);
void Camera_SetScreenProjection(void *);
void PSMTXIdentity(Mtx *);    /* PSMTXIdentity */
void GXLoadPosMtxImm(Mtx *, int);    /* GXLoadPosMtxImm */
void GXLoadNrmMtxImm(Mtx *, int);    /* GXLoadNrmMtxImm */
void GXSetColorUpdate(int);    /* GXSetColorUpdate */
void GXSetAlphaUpdate(int);    /* GXSetAlphaUpdate */
void GXSetZMode(int, int, int);    /* GXSetZMode */
void GXSetZCompLoc(int);    /* GXSetZCompLoc */
void GXSetViewport(f32, f32, f32, f32, f32, f32);    /* GXSetViewport */
void GXSetScissor(u32, u32, u32, u32);    /* GXSetScissor */
void GXSetBlendMode(int, int, int, int);    /* GXSetBlendMode */
void GXLoadTexObj(void *, int);    /* GXLoadTexObj */
void GXSetTevColorS10(int, ColorPair *);    /* GXSetTevColorS10 */
void GXSetNumTexGens(int);    /* GXSetNumTexGens */
void GXSetTexCoordGen2(int, int, int, int, int, int);    /* GXSetTexCoordGen2 */
void GXSetNumTevStages(int);    /* GXSetNumTevStages */
void GXSetTevOrder(int, int, int, int);    /* GXSetTevOrder */
void GXSetTevColorOp(int, int, int, int, int, int);    /* GXSetTevColorOp */
void GXSetTevColorIn(int, int, int, int, int);    /* GXSetTevColorIn */
void GXSetTevAlphaOp(int, int, int, int, int, int);    /* GXSetTevAlphaOp */
void GXSetTevAlphaIn(int, int, int, int, int);    /* GXSetTevAlphaIn */
void GXFlush();
void GXClearVtxDesc();    /* GXClearVtxDesc */
void GXSetVtxAttrFmt(int, int, int, int, int);    /* GXSetVtxAttrFmt */
void GXSetVtxDesc(int, int);    /* GXSetVtxDesc */
void GXBegin(int, int, int);    /* GXBegin */
void GXInvalidateTexAll();    /* GXInvalidateTexAll */
void GXSetTexCopySrc(u16, u16, u16, u16);    /* GXSetTexCopySrc */
void GXSetTexCopyDst(u16, u16, int, u8);    /* GXSetTexCopyDst */
void GXCopyTex(void *, bool);    /* GXCopyTex */
void GXPixModeSync();    /* GXPixModeSync */
void Bling_DrawBlurPass(f32, f32);
void Bling_DrawBrightPass(f32, f32);
void Bling_DrawFinalPass_a(f32, f32);
void Bling_DrawFinalPass_b(f32, f32);
void Video_SetViewportForTile();
void Camera_ForceProjection(void *);
void Camera_RestorePerspective(void *);
void Camera_SetClearColour(void *);
}
static inline bool HasBorder() { return sda_m73e8 != 0; }
/* the height of the screen at 1/2, 1/4 and 1/8 */
#define PART(n) ((int)((u32)sda_m7bb8 >> (n)))
// VOLATILE-OK: graphics FIFO, a hardware register that the GPU reads 0xCC008000
#define W16(x) (*(volatile u16 *)0xCC008000 = (x))
#define WF(x) (*(volatile f32 *)0xCC008000 = (x))
static inline void Corner(f32 x, f32 y, f32 z, f32 s, f32 t) {
    WF(x);
    WF(y);
    WF(z);
    WF(s);
    WF(t);
}
static inline void Corner(u16 x, u16 y, f32 s, f32 t) {
    W16(x);
    W16(y);
    WF(s);
    WF(t);
}
/* the whole screen, textured from..to across */
static inline void DrawQuad(f32 from, f32 to) {
    u16 left = 0, right = 0x200, low = 0x1c0;
    f32 zero = 0.0f, one = 1.0f;
    f32 s1 = from, s2 = to;
    Corner(left, left, s1, zero);
    Corner(right, left, s2, zero);
    Corner(right, low, s2, one);
    Corner(left, low, s1, one);
}
static inline void DrawBright(f32 a1, f32 a2) {
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 0x3c, 0, 0x7d);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 0, 6, 4);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevColorIn(0, 0xf, 8, 6, 0xf);
    {
        ColorPair color = sda2_m32b0;
        GXSetTevColorS10(3, &color);
    }
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 6, 7, 7, 7);
    GXFlush();
    GXClearVtxDesc();
    GXSetVtxAttrFmt(0, 9, 0, 2, 0);
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 0xd, 1, 4, 0);
    GXSetVtxDesc(0xd, 1);
    GXBegin(0x80, 0, 6);
    DrawQuad(a1, a2);
    GXFlush();
}
static inline void SetFadeColor() {
    ColorPair color = *(ColorPair *)&gB_804780d8;
    GXSetTevColorS10(2, &color);
}
static inline void CopyScreen(Textures *work) {
    GXInvalidateTexAll();
    GXSetTexCopySrc(0, 0, 0x200, sda_m7bb8);
    GXSetTexCopyDst(0x100, PART(1), 4, 1);
    GXCopyTex(sda_m62f0, 0);
    GXPixModeSync();
    sda_m6550 = 0;
    GXLoadTexObj(&work->pass[0], 6);
    GXSetBlendMode(0, 1, 0, 5);
}
/* the glow: copies the screen, shrinks and blurs it in four sizes and lays them over the picture */
extern "C" void Bling_Draw() {
    Textures *work = &D_804489a0;
    if (sda_m62f0 == 0) return;
    if (!sda_m62d0) {
        sda_m62d0 = 1;
        sda_m62d4 = 1.0f;
    }
    sda_m7ba0.r = (s16)((f32)(sda_m7ff0.r - 0x80) * sda_m62d4 + (f32)sda_m7ba0.r);
    sda_m7ba0.g = (s16)((f32)(sda_m7ff0.g - 0x80) * sda_m62d4 + (f32)sda_m7ba0.g);
    sda_m7ba0.b = (s16)((f32)(sda_m7ff0.b - 0x80) * sda_m62d4 + (f32)sda_m7ba0.b);
    Profiler_Mark(&sda2_m32d8, 0);
    {
        u32 color = sda2_m20b8;
        GXSetFog(0, 0.0f, 1.0f, 0.1f, 1.0f, &color);
    }
    bool border = HasBorder();
    if (border) {
        u32 color = sda2_m20b4;
        GXSetCopyClear(&color, 0xffffff);
    }
    if (sda_m744c != 0x17) {
        if (sda_m744c != 0) {
            RenderState_SetTevMode(sda_m744c);
            sda_m744c = 0;
        }
        RenderState_SetTextureStages(0x17);
        sda_m744c = 0x17;
    }
    Camera_SetScreenProjection(D_803849c8);
    {
        Mtx m;
        PSMTXIdentity(&m);
        GXLoadPosMtxImm(&m, 0);
        GXLoadNrmMtxImm(&m, 0);
    }
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(0);
    GXSetZMode(0, 7, 0);
    if (sda_m7ff0.a < 0x80) {
        GXSetViewport(0.0f, 0.0f, 512.0f, (f32)sda_m7bb8, 0.0f, 1.0f);
        GXSetScissor(0, sda_m73e8, 0x200, sda_m7bb8 - sda_m73e8 * 2);
        GXSetBlendMode(1, 4, 5, 5);
        GXLoadTexObj(&work->pass[0], 6);
        gB_804780d8.a = (u8)(0xff - sda_m7ff0.a * 2);
        SetFadeColor();
        GXSetNumTexGens(1);
        GXSetTexCoordGen2(0, 1, 4, 0x3c, 0, 0x7d);
        GXSetNumTevStages(1);
        GXSetTevOrder(0, 0, 6, 4);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevColorIn(0, 8, 0xf, 0xf, 0xf);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 2, 7, 7, 7);
        GXFlush();
        GXClearVtxDesc();
        GXSetVtxAttrFmt(0, 9, 0, 2, 0);
        GXSetVtxDesc(9, 1);
        GXSetVtxAttrFmt(0, 0xd, 1, 4, 0);
        GXSetVtxDesc(0xd, 1);
        GXBegin(0x80, 0, 4);
        DrawQuad(0.0f, 1.0f);
        GXFlush();
    }
    CopyScreen(work);
    if (sda13_m62d8 && sda_m791c == 0) {
        int i;
        for (i = 0; i < 3; i++) {
            Bling_DrawBlurPass(0.00390625f, 1.0f / (f32)sda_m7bb8);
            CopyScreen(work);
        }
    }
    GXSetViewport(512.0f, 0.0f, 128.0f, (f32)PART(1), 0.0f, 1.0f);
    GXSetScissor(0x200, sda_m73e8 / 2, 0x80, PART(1) - (sda_m73e8 * 2) / 2);
    if (sda_m62d9) DrawBright(0.0f, 0.5f);
    else Bling_DrawBrightPass(0.0f, 0.5f);
    GXSetViewport(512.0f, (f32)PART(1), 128.0f, (f32)PART(1), 0.0f, 1.0f);
    GXSetScissor(0x200, PART(1) + sda_m73e8 / 2, 0x80, PART(1) - (sda_m73e8 * 2) / 2);
    if (sda_m62d9) DrawBright(0.5f, 1.0f);
    else Bling_DrawBrightPass(0.5f, 1.0f);
    GXSetTexCopySrc(0x200, 0, 0x80, PART(1));
    GXSetTexCopyDst(0x80, PART(1), 4, 0);
    GXCopyTex(sda_m62ec, border);
    GXSetTexCopySrc(0x200, PART(1), 0x80, PART(1));
    GXSetTexCopyDst(0x80, PART(1), 4, 0);
    GXCopyTex(sda_m62e8, border);
    GXInvalidateTexAll();
    if (sda_m73e8 != 0) {
        f32 z;
        GXSetViewport(0.0f, 0.0f, 512.0f, (f32)sda_m7bb8, 0.0f, 1.0f);
        GXSetScissor(0, sda_m73e8, 0x200, sda_m7bb8 - sda_m73e8 * 2);
        GXSetZCompLoc(1);
        GXSetZMode(1, 3, 0);
        GXSetBlendMode(1, 4, 5, 5);
        z = 0.005f * (f32)sda_m73e8 / 64.0f - 1.0f;
        gB_804780d8.a = (u8)(sda_m73e8 * 2 - 1);
        SetFadeColor();
        GXSetNumTexGens(1);
        GXSetTexCoordGen2(0, 1, 4, 0x3c, 0, 0x7d);
        GXSetNumTevStages(1);
        GXSetTevOrder(0, 0, 6, 4);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevColorIn(0, 8, 0xf, 0xf, 0xf);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 2, 7, 7, 7);
        GXFlush();
        GXClearVtxDesc();
        GXSetVtxAttrFmt(0, 9, 1, 4, 0);
        GXSetVtxDesc(9, 1);
        GXSetVtxAttrFmt(0, 0xd, 1, 4, 0);
        GXSetVtxDesc(0xd, 1);
        GXBegin(0x80, 0, 4);
        {
            f32 zero = 0.0f, width = 512.0f, one = 1.0f, height = 448.0f;
            Corner(zero, zero, z, zero, zero);
            Corner(width, zero, z, one, zero);
            Corner(width, height, z, one, one);
            Corner(zero, height, z, zero, one);
        }
        GXFlush();
        GXSetZMode(0, 7, 0);
    }
    GXPixModeSync();
    GXSetBlendMode(0, 1, 0, 5);
    GXLoadTexObj(&work->pass[1], 6);
    GXSetViewport(512.0f, 0.0f, 64.0f, (f32)PART(2), 0.0f, 1.0f);
    GXSetScissor(0x200, sda_m73e8 / 4, 0x40, PART(2) - (sda_m73e8 * 2) / 4);
    Bling_DrawBlurPass(0.0078125f, 2.0f / (f32)sda_m7bb8);
    GXLoadTexObj(&work->pass[2], 6);
    GXSetViewport(576.0f, 0.0f, 64.0f, (f32)PART(2), 0.0f, 1.0f);
    GXSetScissor(0x240, sda_m73e8 / 4, 0x40, PART(2) - (sda_m73e8 * 2) / 4);
    Bling_DrawBlurPass(0.0078125f, 2.0f / (f32)sda_m7bb8);
    GXSetTexCopySrc(0x200, 0, 0x80, PART(2));
    GXSetTexCopyDst(0x80, PART(2), 4, 0);
    GXCopyTex(sda_m62e4, border);
    GXPixModeSync();
    GXSetBlendMode(0, 1, 0, 5);
    GXLoadTexObj(&work->pass[3], 6);
    GXSetViewport(512.0f, 0.0f, 64.0f, (f32)PART(3), 0.0f, 1.0f);
    GXSetScissor(0x200, sda_m73e8 / 8, 0x40, PART(3) - (sda_m73e8 * 2) / 8);
    Bling_DrawBlurPass(0.0078125f, 4.0f / (f32)sda_m7bb8);
    GXSetTexCopySrc(0x200, 0, 0x40, PART(3));
    GXSetTexCopyDst(0x40, PART(3), 4, 0);
    GXCopyTex(sda_m62e0, border);
    GXPixModeSync();
    GXSetBlendMode(1, 1, 1, 5);
    GXLoadTexObj(&work->pass[1], 5);
    GXLoadTexObj(&work->pass[3], 6);
    GXLoadTexObj(&work->pass[4], 7);
    GXSetViewport(0.0f, 0.0f, 256.0f, (f32)sda_m7bb8, 0.0f, 1.0f);
    GXSetScissor(0, sda_m73e8, 0x100, sda_m7bb8 - sda_m73e8 * 2);
    if (sda13_m62d8 && sda_m791c == 0) Bling_DrawFinalPass_a(0.0f, 0.5f);
    else Bling_DrawFinalPass_b(0.0f, 0.5f);
    GXLoadTexObj(&work->pass[2], 5);
    GXSetViewport(256.0f, 0.0f, 256.0f, (f32)sda_m7bb8, 0.0f, 1.0f);
    GXSetScissor(0x100, sda_m73e8, 0x100, sda_m7bb8 - sda_m73e8 * 2);
    if (sda13_m62d8 && sda_m791c == 0) Bling_DrawFinalPass_a(0.5f, 1.0f);
    else Bling_DrawFinalPass_b(0.5f, 1.0f);
    Video_SetViewportForTile();
    GXSetScissor(0, 0, 0x200, sda_m7bb8);
    Camera_ForceProjection(D_803849c8);
    Camera_RestorePerspective(D_803849c8);
    sda_m7458 = 0;
    GXFlush();
    sda_m62d9 = 0;
    if (border) Camera_SetClearColour(D_803849c8);
    sda_m62da = 0;
    sda_m62db = 0;
    sda_m62dc = 0;
    sda_m7bac = 1.0f;
    sda_m7bb0 = 1.0f;
    sda_m7bb4 = 1.0f;
    gB_804780d8.a = 0;
    gB_804780d8.b = 0;
    gB_804780d8.g = 0;
    gB_804780d8.r = 0;
    sda_m7ba0.r = sda2_m32cc.r;
    sda_m7ba0.g = sda2_m32cc.g;
    sda_m7ba0.b = sda2_m32cc.b;
    sda_m7ba0.a = sda2_m32cc.a;
    Profiler_Mark(&sda2_m32d4, 0);
}
