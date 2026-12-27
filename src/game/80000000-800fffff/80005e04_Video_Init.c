/* 80005e04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Video_Init */
#include "match/ctx.h"
#include "include/shared/uintptr.h"
typedef struct RM {
    u32 viTVmode; u16 fbWidth; u16 efbHeight; u16 xfbHeight; u16 viXOrigin; u16 viYOrigin;
    u16 viWidth; u16 viHeight; u32 xFBmode; u8 field_rendering; u8 aa;
    u8 sample_pattern[12][2]; u8 vfilter[7];
} RM;
typedef struct PS { u16 button; s8 stickX; s8 stickY; s8 substickX; s8 substickY; u8 triggerL; u8 triggerR; u8 analogA; u8 analogB; s8 err; } PS;
typedef struct P4 { PS p[4]; } P4;
const P4 D_802de4a0 = { { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } } };
typedef struct GXC { u8 r, g, b, a; } GXC;
extern RM *sda_m7ff8;
extern s32 sda_m78f8;
extern u8 sda_m78f4;
extern u8 sda_m78f3;
extern u16 sda_m7ff4;
extern u16 sda_m7ff2;
char *sda_m7934;    /* the two frame buffers */
char *sda_m7930;
char *sda_m792c;    /* the one that is drawn next */
void *sda_m7928;
void *sda_m7924;
extern u32 sda_m791c;
extern u32 sda_m7918;
extern u32 sda_m7914;
extern u32 sda_m7910;
extern u32 sda_m790c;
extern int sda_m7908;
extern char D_80360434[];
extern char D_802de600[];
char D_80311420[] = "gc_link_first.cpp";
void VIInit(void);
void PADInit(void);
void PADRead(PS *);
int VIGetTvFormat(void);
void Video_SetFrameRate(void *, int);
u32 VIGetDTVStatus(void);
u32 OSGetProgressiveMode(void);
u32 OSGetEuRgb60Mode(void);
void OSPanic(const char *, int, const char *, ...);
void Video_SetupRenderMode(void);
void *OSGetArenaLo(void);
void *OSGetArenaHi(void);
void OSSetArenaLo(void *);
void *OSInitAlloc(void *, void *, int);
int OSCreateHeap(void *, void *);
void OSSetCurrentHeap(int);
void VIConfigure(RM *);
void Memory_Init(void);
void *Memory_Alloc(u32, char *, const char *, int, int);
void *GXInit(void *, u32);
void GXSetViewport(float, float, float, float, float, float);
void GXSetScissor(u32, u32, u32, u32);
float GXGetYScaleFactor(u16, u16);
u32 GXSetDispCopyYScale(float);
void GXSetDispCopySrc(u16, u16, u16, u16);
void GXSetDispCopyDst(u16, u16);
void GXSetCopyFilter(u8, u8 (*)[2], int, u8 *);
void GXSetPixelFmt(int, int);
void GXCopyDisp(void *, int);
void SISetSamplingRate(int);
void GXSetDispCopyGamma(int);
void VISetNextFrameBuffer(void *);
void VIFlush(void);
void VIWaitForRetrace(void);
void DebugFont_SetScreenSize(u32, u32);
void GXSetCopyClear(GXC, u32);
void DebugFont_SetFrameBuffer(void *);
void Video_FillFrameBuffer(int);
void DCFlushRange(void *, u32);
void VISetBlack(int);
void GXSetDither(int);
void LoadingBar_Init(void);

/* next address that is a multiple of 32 */
#define ROUND_UP_32(p) ((char *)(((uintptr)(p) + 31) & ~31))
#define ROUND_DOWN_32(p) ((char *)((uintptr)(p) & ~31))

static inline void initmem(void)
{
    char *arenaLo;
    char *arenaHi;
    arenaLo = OSGetArenaLo();
    arenaHi = OSGetArenaHi();
    arenaLo = OSInitAlloc(arenaLo, arenaHi, 1);
    OSSetArenaLo(arenaLo);
    arenaLo = ROUND_UP_32(arenaLo);
    arenaHi = ROUND_DOWN_32(arenaHi);
    OSSetCurrentHeap(OSCreateHeap(arenaLo, arenaHi));
    OSSetArenaLo(arenaLo = arenaHi);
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

void Video_Init(void) {
    P4 pads;
    u8 v;
    u8 prog;
    u32 fbSize;
    char *arenaLo;
    char *arenaHi;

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
        Video_SetFrameRate(D_80360434, 1);
        sda_m78f4 = 1;
        prog = pr0(&pads);
        v = 0; if (prog) v = 3; sda_m78f3 = v;
        break;
    case 1:
        sda_m78f8 = 4;
        Video_SetFrameRate(D_80360434, 0);
        prog = pr1(&pads);
        v = 0; if (prog) v = 3; sda_m78f4 = v;
        sda_m78f3 = 0;
        break;
    case 5:
        sda_m78f8 = 0x14;
        Video_SetFrameRate(D_80360434, 1);
        sda_m78f4 = 1;
        sda_m78f3 = 0;
        break;
    case 2:
        sda_m78f8 = 8;
        Video_SetFrameRate(D_80360434, 1);
        sda_m78f4 = 1;
        sda_m78f3 = 0;
        break;
    default:
        OSPanic(&D_802de600[0x189], 0x143, &D_802de600[0x19b]);    /* "gc_link_first.cpp", "demo_Init: invalid TV format\n" */
        break;
    }
    Video_SetupRenderMode();
    arenaLo = OSGetArenaLo();
    arenaHi = OSGetArenaHi();
    fbSize = (u16)(((u16)sda_m7ff8->fbWidth + 15) & ~15) * 0x200 * 2;
    sda_m7934 = ROUND_UP_32(arenaLo);
    sda_m7930 = ROUND_UP_32(sda_m7934 + fbSize);
    sda_m792c = sda_m7930;
    sda_m7ff4 = sda_m7ff8->fbWidth;
    sda_m7ff2 = sda_m7ff8->efbHeight;
    arenaLo = ROUND_UP_32(sda_m7930 + fbSize);
    OSSetArenaLo(arenaLo);
    initmem();
    VIConfigure(sda_m7ff8);
    Memory_Init();
    sda_m7928 = Memory_Alloc(0x80000, D_80311420, &D_802de600[0x189], 0x1da, 0x20);    /* "gc_link_first.cpp" */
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
    DebugFont_SetScreenSize(sda_m7ff8->fbWidth, (u16)(((u16)sda_m7ff8->fbWidth + 15) & ~15) * sda_m7ff8->xfbHeight * 2);
    {
        GXC black = { 0, 0, 0, 0 };
        GXSetCopyClear(black, 0xffffff);
    }
    GXCopyDisp(sda_m7930, 1);
    DebugFont_SetFrameBuffer(sda_m7934);
    Video_FillFrameBuffer(7);
    DebugFont_SetFrameBuffer(sda_m7930);
    Video_FillFrameBuffer(7);
    DCFlushRange((void *)0x80000000, 0x3000000);
    VISetBlack(0);
    VIFlush();
    GXSetDither(1);
    LoadingBar_Init();
}
