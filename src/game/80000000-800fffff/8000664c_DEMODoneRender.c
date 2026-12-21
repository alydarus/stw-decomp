/* DEMODoneRender @ 8000664c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8000664c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   DEMOInit.h declares DEMODoneRender. At 8000664c GXCopyDisp and GXDrawDone precede the VI buffer swap.
   GXStruct.h gives the GXRenderModeObj layout. The mode 2 branch uses 8/64 instead of 16/64 for the
   filter weight (VI_TVMODE_NTSC_PROG in Dolphin/vi.h). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct {
u8 r, g, b;
} C3;
typedef struct {    /* GXRenderModeObj */
    int viTVmode; u16 fbWidth; u16 efbHeight; u16 xfbHeight; u16 viXOrigin; u16 viYOrigin;
    u16 viWidth; u16 viHeight; u32 xFBmode; u8 field_rendering; u8 aa;
    u8 sample_pattern[12][2]; u8 vfilter[7];
} G;
typedef struct { u8 b[7]; } K7;
/* The two paths load separate seven-byte templates at 800066b4 and 80006734. */
extern const K7 sda2_m215c, sda2_m2154;
extern int sda2_m7ffc;
extern int sda2_m8000;
extern C3 sda_m7ff0;
extern G *sda_m7ff8;
extern u8 sda_m7ffb;
extern u8 sda_m738a;
extern void * sda_m792c;
extern void * sda_m7930;
extern void * sda_m7934;
void fn_80088c8c(void *, int);
void GXSetCopyFilter(u8, void *, int, void *);
void GXSetZMode(int, int, int);
void GXSetColorUpdate(int);
void GXSetAlphaUpdate(int);
void GXCopyDisp(void *, int);
void GXDrawDone(void);
void VISetNextFrameBuffer(void *);
void VISetBlack(int);
void VIFlush(void);
void VIWaitForRetrace(void);
static inline void put(G *g, u8 l, u8 a, const K7 *initial) {
    u16 h = a / 2;
    u8 rem = l - a * 2;
    unsigned int m;
    u8 d = rem / 3;
    K7 k = *initial;
    m = a; m = m - h;
    k.b[0] = h;
    k.b[1] = (int)m;
    k.b[2] = d;
    k.b[3] = rem - d * 2;
    k.b[4] = d;
    k.b[5] = m;
    k.b[6] = h;
    GXSetCopyFilter(g->aa, g->sample_pattern, 1, k.b);
}
static inline void setNtscProgressiveFilter(G *g, u8 l) {
    put(g, l, 8 * l / 64, &sda2_m215c);
}

void DEMODoneRender(void) {
    G *g;
    u8 l;
    fn_80088c8c(&sda2_m7ffc, 0);
    g = sda_m7ff8;
    l = ((sda_m7ff0.r * 0x4c + 0x96 * sda_m7ff0.g + sda_m7ff0.b * 0x1c) << 7) / 254 / 255;
    if (2 == g->viTVmode) {
        setNtscProgressiveFilter(g, l);
    } else {
        put(g, l, (s32)l * 16 / 64, &sda2_m2154);
    }
    GXSetZMode(1, 3, 1);
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(1);
    GXCopyDisp(sda_m792c, 1);
    g = sda_m7ff8;
    GXSetCopyFilter(g->aa, g->sample_pattern, 0, g->vfilter);
    GXDrawDone();
    VISetNextFrameBuffer(sda_m792c);
    if (sda_m7ffb) {
        VISetBlack(0);
        sda_m7ffb = 0;
    } else if (sda_m738a) {
        VISetBlack(1);
    } else {
        VISetBlack(0);
    }
    VIFlush();
    fn_80088c8c(&sda2_m8000, 0);
    VIWaitForRetrace();
    fn_80088c8c(&sda2_m7ffc, 0);
    sda_m792c = sda_m792c == sda_m7934 ? sda_m7930 : sda_m7934;
    fn_80088c8c(&sda2_m7ffc, 0);
}
