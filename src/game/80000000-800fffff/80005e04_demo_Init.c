/* demo_Init @ 80005e04  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80005e04; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Name from its own error text at 0x802de79b, "demo_Init: invalid TV format" (file "gc_link_first.cpp", line 0x143).
   It is the game's version of DEMOInit of the SDK demo library. Callees carry their SDK names (data/functions.csv). */
#include "match/ctx.h"
typedef struct RM {
    u32 viTVmode; u16 fbWidth; u16 efbHeight; u16 xfbHeight; u16 viXOrigin; u16 viYOrigin;
    u16 viWidth; u16 viHeight; u32 xFBmode; u8 field_rendering; u8 aa;
    u8 sample_pattern[12][2]; u8 vfilter[7];
} RM;
typedef struct PS { u16 button; s8 stickX; s8 stickY; s8 substickX; s8 substickY; u8 triggerL; u8 triggerR; u8 analogA; u8 analogB; s8 err; } PS;
typedef struct P4 { PS p[4]; } P4;
extern P4 D_802de4a0;
typedef struct GXC { u8 r, g, b, a; } GXC;
extern RM *sda_m7ff8;
extern s32 sda_m78f8;
extern u8 sda_m78f4;
extern u8 sda_m78f3;
extern u16 sda_m7ff4;
extern u16 sda_m7ff2;
extern u32 sda_m7934;
extern u32 sda_m7930;
extern u32 sda_m792c;
extern void *sda_m7928;
extern void *sda_m7924;
extern u32 sda_m791c;
extern u32 sda_m7918;
extern u32 sda_m7914;
extern u32 sda_m7910;
extern u32 sda_m790c;
extern int sda_m7908;
extern char D_80360434[];
extern char D_80311420[];
void VIInit(void);
void PADInit(void);
void PADRead(PS *);
int VIGetTvFormat(void);
void fn_80072fc8(void *, int);
u32 VIGetDTVStatus(void);
u32 OSGetProgressiveMode(void);
u32 OSGetEuRgb60Mode(void);
void OSPanic(const char *, int, const char *, ...);
void fn_8000583c(void);
u32 fn_80295958(void);
u32 fn_80295950(void);
void fn_80295968(u32);
u32 OSInitAlloc(u32, u32, int);
int OSCreateHeap(u32, u32);
void fn_80295504(int);
void VIConfigure(RM *);
void fn_80268ac0(void);
void *fn_80268b30(u32, char *, const char *, int, int);
void *GXInit(void *, u32);
void GXSetViewport(float, float, float, float, float, float);
void GXSetScissor(u32, u32, u32, u32);
float GXGetYScaleFactor(u16, u16);
u32 GXSetDispCopyYScale(float);
void GXSetDispCopySrc(u16, u16, u16, u16);
void GXSetDispCopyDst(u16, u16);
void GXSetCopyFilter(u8, u8 (*)[2], int, u8 *);
void GXSetPixelFmt(int, int);
void GXCopyDisp(u32, int);
void SISetSamplingRate(int);
void GXSetDispCopyGamma(int);
void VISetNextFrameBuffer(u32);
void VIFlush(void);
void VIWaitForRetrace(void);
void fn_80290fe4(u32, u32);
void GXSetCopyClear(GXC, u32);
void fn_80290ff0(u32);
void fn_802910a4(int);
void DCFlushRange(u32, u32);
void VISetBlack(int);
void GXSetDither(int);
void fn_80006e64(void);

/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802de600
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
static inline void initmem(void)
{
    u32 arenaLo;
    u32 arenaHi;
    arenaLo = fn_80295958();
    arenaHi = fn_80295950();
    arenaLo = OSInitAlloc(arenaLo, arenaHi, 1);
    fn_80295968(arenaLo);
    arenaLo = (arenaLo + 31) & ~31;
    arenaHi = arenaHi & ~31;
    fn_80295504(OSCreateHeap(arenaLo, arenaHi));
    fn_80295968(arenaLo = arenaHi);
}

static inline u8 pr0(P4 *pads)
{
    u8 p = 0;
    if (VIGetDTVStatus() && (OSGetProgressiveMode() || (pads->p[0].button & 0x200))) {
        p = 1;
    }
    return p;
}

static inline u8 pr1(P4 *pads)
{
    u8 p = 0;
    if (OSGetEuRgb60Mode() || (pads->p[0].button & 0x200)) {
        p = 1;
    }
    return p;
}

void demo_Init(void) {
    P4 pads;
    u8 v;
    u8 prog;
    u32 fbSize;
    u32 arenaLo;
    u32 arenaHi;

    VIInit();
    PADInit();
    {
        pads = D_802de4a0;
    }
    do {
        PADRead(pads.p);
    } while (pads.p[0].err != 0 && pads.p[0].err != -1);
    switch (VIGetTvFormat()) {
    case 0:
        sda_m78f8 = 0;
        fn_80072fc8(D_80360434, 1);
        sda_m78f4 = 1;
        prog = pr0(&pads);
        v = 0; if (prog) v = 3; sda_m78f3 = v;
        break;
    case 1:
        sda_m78f8 = 4;
        fn_80072fc8(D_80360434, 0);
        prog = pr1(&pads);
        v = 0; if (prog) v = 3; sda_m78f4 = v;
        sda_m78f3 = 0;
        break;
    case 5:
        sda_m78f8 = 0x14;
        fn_80072fc8(D_80360434, 1);
        sda_m78f4 = 1;
        sda_m78f3 = 0;
        break;
    case 2:
        sda_m78f8 = 8;
        fn_80072fc8(D_80360434, 1);
        sda_m78f4 = 1;
        sda_m78f3 = 0;
        break;
    default:
        OSPanic("gc_link_first.cpp", 0x143, "demo_Init: invalid TV format\n");
        break;
    }
    fn_8000583c();
    arenaLo = fn_80295958();
    arenaHi = fn_80295950();
    fbSize = (u16)(((u16)sda_m7ff8->fbWidth + 15) & ~15) * 0x200 * 2;
    sda_m7934 = (arenaLo + 31) & ~31;
    sda_m7930 = (sda_m7934 + fbSize + 31) & ~31;
    sda_m792c = sda_m7930;
    sda_m7ff4 = sda_m7ff8->fbWidth;
    sda_m7ff2 = sda_m7ff8->efbHeight;
    arenaLo = (sda_m7930 + fbSize + 31) & ~31;
    fn_80295968(arenaLo);
    initmem();
    VIConfigure(sda_m7ff8);
    fn_80268ac0();
    sda_m7928 = fn_80268b30(0x80000, D_80311420, "gc_link_first.cpp", 0x1da, 0x20);
    sda_m7924 = GXInit(sda_m7928, 0x80000);
    GXSetViewport(0.0f, 0.0f, sda_m7ff8->fbWidth, sda_m7ff8->efbHeight, 0.0f, 1.0f);
    GXSetScissor(0, 0, sda_m7ff8->fbWidth, sda_m7ff8->efbHeight);
    {
    u16 xfbHeight;
    xfbHeight = GXSetDispCopyYScale(GXGetYScaleFactor(sda_m7ff8->efbHeight, sda_m7ff8->xfbHeight));
    GXSetDispCopySrc(0, 0, sda_m7ff8->fbWidth, sda_m7ff8->efbHeight);
    GXSetDispCopyDst(sda_m7ff8->fbWidth, xfbHeight);
    }
    GXSetCopyFilter(sda_m7ff8->aa, sda_m7ff8->sample_pattern, 0, sda_m7ff8->vfilter);
    if (sda_m7ff8->aa) {
        GXSetPixelFmt(2, 0);
    } else {
        GXSetPixelFmt(1, 0);
    }
    GXCopyDisp(sda_m792c, 1);
    SISetSamplingRate(1);
    GXSetDispCopyGamma(0);
    VISetNextFrameBuffer(sda_m7934);
    sda_m792c = sda_m7930;
    VIFlush();
    VIWaitForRetrace();
    if (sda_m7ff8->viTVmode & 1) {
        VIWaitForRetrace();
    }
    if (sda_m791c && sda_m7910 && sda_m790c) {
        float off[4][2] = { { 0.4f, 0.2f }, { 0.8f, 0.4f }, { 0.6f, 0.8f }, { 0.2f, 0.6f } };
        GXSetViewport(-(((float)sda_m7918 + off[sda_m7908][0]) / (float)sda_m7910 - 0.5f),
                    -(((float)sda_m7914 + off[sda_m7908][1]) / (float)sda_m790c - 0.5f),
                    sda_m7ff8->fbWidth, sda_m7ff8->efbHeight, 0.0f, 1.0f);
    } else {
        GXSetViewport(0.0f, 0.0f, sda_m7ff8->fbWidth, sda_m7ff8->efbHeight, 0.0f, 1.0f);
    }
    fn_80290fe4(sda_m7ff8->fbWidth, (u16)(((u16)sda_m7ff8->fbWidth + 15) & ~15) * sda_m7ff8->xfbHeight * 2);
    {
        GXC black = { 0, 0, 0, 0 };
        GXSetCopyClear(black, 0xffffff);
    }
    GXCopyDisp(sda_m7930, 1);
    fn_80290ff0(sda_m7934);
    fn_802910a4(7);
    fn_80290ff0(sda_m7930);
    fn_802910a4(7);
    DCFlushRange(0x80000000, 0x3000000);
    VISetBlack(0);
    VIFlush();
    GXSetDither(1);
    fn_80006e64();
}
