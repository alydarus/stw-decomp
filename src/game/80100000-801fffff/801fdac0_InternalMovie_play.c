/* 801fdac0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func InternalMovie_play */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char c[256]; } B256;
typedef struct { char p[0x88]; } S88;
typedef struct { char p[0x8c]; } S8C;
typedef struct { u8 r0 : 3; u8 b10 : 1; u8 r1 : 3; u8 b1 : 1; char p[0xb]; } Pad;
typedef struct { char p[4]; u16 w; u16 h; } Rm;
typedef struct { u32 w, h, c; } Sz;
typedef struct { int a, b, c; u32 d; } Inf;
extern char D_80303b80[];
extern char D_80303c80[];
extern S88 D_80449e64[];
extern S88 D_80449c44[];
extern S88 D_80449aa0;
extern S8C D_80449b2c[];
extern char D_8044e3c8[];
char D_803375b8[] = "gc_internal_movie_interface.cpp";
typedef struct { char p[0x98]; int **pad; } Ctl;    /* points to the number of the pad in use */
extern Ctl D_80365d8c;
extern Pad D_80385970[];
extern Pad D_80385940[];
extern char D_80318074[];
extern int sda13_m744c;
extern void *sda13_m7458;
extern int sda13_m7454;
extern Rm *sda13_m7ff8;
char *strcat(char *, const char *);
u32 strlen(const char *);
int stricmp(const char *, const char *);
char *strcpy(char *, const char *);
char *strchr(const char *, int);
void SoundVoice_Stop(void *);
void MusicStream_Stop(void *);
void LgSnd_Update(void);
void VIWaitForRetrace(void);
void RenderState_SetTevMode(int);
void InternalMovie_setup_gx(void);
void THPSimpleInit(int);
void GXSetDispCopyGamma(int);
int THPSimpleOpen(char *);
void OSPanic(const char *, int, const char *, ...);
void THPSimpleGetVideoInfo(Sz *);
void THPSimpleGetAudioInfo(Inf *);
u32 THPSimpleCalcNeedMemory(void);
void *Memory_Alloc(u32, void *, const char *, int, int);
void THPSimpleSetBuffer(void *);
void Video_SwapBuffers(void);
int THPSimplePreLoad(int);
u32 OSGetTick(void);
u32 VIGetRetraceCount(void);
u32 THPSimpleGetTotalFrame(void);
void fn_800894fc(int);
void fn_80006b18(void);
void Video_BeginFrame(void);
u32 THPSimpleDecode(u32);
void THPSimpleDrawCurrentFrame(Rm *, u32, u32, u32, u32);
void THPSimpleAudioStart(void);
void THPSimpleAudioStop(void);
void THPSimpleLoadStop(void);
void THPSimpleClose(void);
void Memory_Free(void *);
void THPSimpleQuit(void);
void GXLoadTexMtxImm(void *, int, int);
void GXSetTexCoordGen2(int, int, int, int, int, int);
void GXSetCurrentMtx(int);
void GXSetNumTexGens(int);
void GXSetNumChans(int);
void GXSetNumTevStages(int);
void GXSetChanCtrl(int, int, int, int, int, int, int);
void GXSetTevOrder(int, int, int, int);
void GXSetTevColorIn(int, int, int, int, int);
void GXSetTevColorOp(int, int, int, int, int, int);
void GXSetTevAlphaIn(int, int, int, int, int);
void GXSetTevAlphaOp(int, int, int, int, int, int);
void GXSetBlendMode(int, int, int, int);
void GXSetPixelFmt(int, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80303c80
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static inline void FreeCur(void) {
    if (sda13_m744c) {
        if (sda13_m744c) {
            RenderState_SetTevMode(sda13_m744c);
            sda13_m744c = 0;
        }
    }
    InternalMovie_setup_gx();
}
static inline u8 TrigA(Pad *cur, int i) {
    u8 r = 0;
    if (cur[i].b1 && !D_80385940[i].b1) r = 1;
    return r;
}
static inline u8 TrigB(Pad *cur, int i) {
    u8 r = 0;
    if (cur[i].b10 && !D_80385940[i].b10) r = 1;
    return r;
}
void InternalMovie_play(const char *name, int unused) {
    char path[256];
    Sz sz;
    Inf inf;
    u32 i;
    u32 x, y;
    u32 tick;
    int first;
    u32 frame;
    void *buf;
    u32 n;
    Ctl *ctl;
    Pad *cur;
    *(B256 *)path = *(B256 *)D_80303b80;
    strcat(path, name);
    if (strlen(path) >= 4 && stricmp(path + strlen(path) - 4, ".pss") == 0)
        strcpy(path + strlen(path) - 4, ".thp");
    while (strchr(path, 0x5c)) *strchr(path, 0x5c) = 0x2f;
    for (i = 0; i < 0x18; i++) SoundVoice_Stop(&D_80449e64[i]);
    for (i = 0; i < 4; i++) SoundVoice_Stop(&D_80449c44[i]);
    SoundVoice_Stop(&D_80449aa0);
    for (i = 0; i < 2; i++) SoundVoice_Stop(&D_80449b2c[i]);
    MusicStream_Stop(D_8044e3c8);
    LgSnd_Update();
    VIWaitForRetrace();
    FreeCur();
    THPSimpleInit(1);
    GXSetDispCopyGamma(0);
    if (!THPSimpleOpen(path)) OSPanic("gc_internal_movie_interface.cpp", 0x187, "THPSimpleOpen fail");
    THPSimpleGetVideoInfo(&sz);
    THPSimpleGetAudioInfo(&inf);
    x = (sda13_m7ff8->w - sz.w) >> 1;
    y = (sda13_m7ff8->h - sz.h) >> 1;
    buf = Memory_Alloc(THPSimpleCalcNeedMemory(), D_803375b8, "gc_internal_movie_interface.cpp", 0x195, 0x20);
    if (!buf) OSPanic("gc_internal_movie_interface.cpp", 0x199, "Can't allocate the memory\n");
    THPSimpleSetBuffer(buf);
    Video_SwapBuffers();
    if (!THPSimplePreLoad(0)) OSPanic("gc_internal_movie_interface.cpp", 0x1a5, "THPSimplePreLoad fail");
    frame = OSGetTick() % inf.d;
    first = 1;
    tick = VIGetRetraceCount();
    ctl = &D_80365d8c;
    n = THPSimpleGetTotalFrame();
    cur = D_80385970;
    while (n--) {
        int k;
        fn_800894fc(0);
        fn_80006b18();
        Video_BeginFrame();
        if (THPSimpleDecode(frame) == 1) OSPanic("gc_internal_movie_interface.cpp", 0x1c1, "Something wrong with video.");
        THPSimpleDrawCurrentFrame(sda13_m7ff8, x, y, sz.w, sz.h);
        tick++;
        while (VIGetRetraceCount() < tick) VIWaitForRetrace();
        Video_SwapBuffers();
        tick = VIGetRetraceCount();
        if (first) {
            THPSimpleAudioStart();
            first = 0;
        }
        k = **ctl->pad;
        if (TrigA(cur, k)) break;
        if (TrigB(cur, k)) break;
    }
    THPSimpleAudioStop();
    THPSimpleLoadStop();
    THPSimpleClose();
    Memory_Free(buf);
    THPSimpleQuit();
    VIWaitForRetrace();
    sda13_m7458 = 0;
    sda13_m7454 = 0;
    FreeCur();
    GXLoadTexMtxImm(D_80318074, 0x1e, 1);
    GXSetTexCoordGen2(0, 1, 4, 0x1e, 0, 0x7d);
    GXSetCurrentMtx(0);
    GXSetNumTexGens(1);
    GXSetNumChans(1);
    GXSetNumTevStages(1);
    GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
    GXSetTevOrder(0, 0, 4, 4);
    GXSetTevColorIn(0, 0xf, 8, 0xa, 0xf);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 7, 7, 7);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetBlendMode(0, 0, 0, 5);
    GXSetPixelFmt(1, 0);
    Video_BeginFrame();
}
