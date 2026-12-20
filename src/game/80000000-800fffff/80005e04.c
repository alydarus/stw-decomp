/* 80005e04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80005e04 */
#include "match/ctx.h"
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
extern char D_802de600[];
extern char D_80311420[];
void fn_802a22c0(void);
void fn_802a48a8(void);
void fn_802a49f8(PS *);
int fn_802a3838(void);
void fn_80072fc8(void *, int);
u32 fn_802a38a0(void);
u32 fn_80299ae8(void);
u32 fn_80299c68(void);
void fn_80296ab0(const char *, int, const char *, ...);
void fn_8000583c(void);
u32 fn_80295958(void);
u32 fn_80295950(void);
void fn_80295968(u32);
u32 fn_80295514(u32, u32, int);
int fn_80295584(u32, u32);
void fn_80295504(int);
void fn_802a2c38(RM *);
void fn_80268ac0(void);
void *fn_80268b30(u32, char *, const char *, int, int);
void *fn_802b5010(void *, u32);
void fn_802bb810(float, float, float, float, float, float);
void fn_802bb8c4(u32, u32, u32, u32);
float fn_802b8508(u16, u16);
u32 fn_802b8740(float);
void fn_802b8230(u16, u16, u16, u16);
void fn_802b8328(u16, u16);
void fn_802b8884(u8, u8 (*)[2], int, u8 *);
void fn_802bb084(int, int);
void fn_802b8aa0(u32, int);
void fn_802d6318(int);
void fn_802b8a8c(int);
void fn_802a3570(u32);
void fn_802a3440(void);
void fn_802a2770(void);
void fn_80290fe4(u32, u32);
void fn_802b880c(GXC, u32);
void fn_80290ff0(u32);
void fn_802910a4(int);
void fn_80295c70(u32, u32);
void fn_802a35dc(int);
void fn_802bb158(int);
void fn_80006e64(void);

static inline void initmem(void)
{
    u32 arenaLo;
    u32 arenaHi;
    arenaLo = fn_80295958();
    arenaHi = fn_80295950();
    arenaLo = fn_80295514(arenaLo, arenaHi, 1);
    fn_80295968(arenaLo);
    arenaLo = (arenaLo + 31) & ~31;
    arenaHi = arenaHi & ~31;
    fn_80295504(fn_80295584(arenaLo, arenaHi));
    fn_80295968(arenaLo = arenaHi);
}

static inline u8 pr0(P4 *pads)
{
    u8 p = 0;
    if (fn_802a38a0() && (fn_80299ae8() || (pads->p[0].button & 0x200))) {
        p = 1;
    }
    return p;
}

static inline u8 pr1(P4 *pads)
{
    u8 p = 0;
    if (fn_80299c68() || (pads->p[0].button & 0x200)) {
        p = 1;
    }
    return p;
}

void fn_80005e04(void) {
    P4 pads;
    u8 v;
    u8 prog;
    u32 fbSize;
    u32 arenaLo;
    u32 arenaHi;

    fn_802a22c0();
    fn_802a48a8();
    {
        pads = D_802de4a0;
    }
    do {
        fn_802a49f8(pads.p);
    } while (pads.p[0].err != 0 && pads.p[0].err != -1);
    switch (fn_802a3838()) {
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
        fn_80296ab0(D_802de600 + 0x189, 0x143, D_802de600 + 0x19b);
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
    fn_802a2c38(sda_m7ff8);
    fn_80268ac0();
    sda_m7928 = fn_80268b30(0x80000, D_80311420, D_802de600 + 0x189, 0x1da, 0x20);
    sda_m7924 = fn_802b5010(sda_m7928, 0x80000);
    fn_802bb810(0.0f, 0.0f, sda_m7ff8->fbWidth, sda_m7ff8->efbHeight, 0.0f, 1.0f);
    fn_802bb8c4(0, 0, sda_m7ff8->fbWidth, sda_m7ff8->efbHeight);
    {
    u16 xfbHeight;
    xfbHeight = fn_802b8740(fn_802b8508(sda_m7ff8->efbHeight, sda_m7ff8->xfbHeight));
    fn_802b8230(0, 0, sda_m7ff8->fbWidth, sda_m7ff8->efbHeight);
    fn_802b8328(sda_m7ff8->fbWidth, xfbHeight);
    }
    fn_802b8884(sda_m7ff8->aa, sda_m7ff8->sample_pattern, 0, sda_m7ff8->vfilter);
    if (sda_m7ff8->aa) {
        fn_802bb084(2, 0);
    } else {
        fn_802bb084(1, 0);
    }
    fn_802b8aa0(sda_m792c, 1);
    fn_802d6318(1);
    fn_802b8a8c(0);
    fn_802a3570(sda_m7934);
    sda_m792c = sda_m7930;
    fn_802a3440();
    fn_802a2770();
    if (sda_m7ff8->viTVmode & 1) {
        fn_802a2770();
    }
    if (sda_m791c && sda_m7910 && sda_m790c) {
        float off[4][2] = { { 0.4f, 0.2f }, { 0.8f, 0.4f }, { 0.6f, 0.8f }, { 0.2f, 0.6f } };
        fn_802bb810(-(((float)sda_m7918 + off[sda_m7908][0]) / (float)sda_m7910 - 0.5f),
                    -(((float)sda_m7914 + off[sda_m7908][1]) / (float)sda_m790c - 0.5f),
                    sda_m7ff8->fbWidth, sda_m7ff8->efbHeight, 0.0f, 1.0f);
    } else {
        fn_802bb810(0.0f, 0.0f, sda_m7ff8->fbWidth, sda_m7ff8->efbHeight, 0.0f, 1.0f);
    }
    fn_80290fe4(sda_m7ff8->fbWidth, (u16)(((u16)sda_m7ff8->fbWidth + 15) & ~15) * sda_m7ff8->xfbHeight * 2);
    {
        GXC black = { 0, 0, 0, 0 };
        fn_802b880c(black, 0xffffff);
    }
    fn_802b8aa0(sda_m7930, 1);
    fn_80290ff0(sda_m7934);
    fn_802910a4(7);
    fn_80290ff0(sda_m7930);
    fn_802910a4(7);
    fn_80295c70(0x80000000, 0x3000000);
    fn_802a35dc(0);
    fn_802a3440();
    fn_802bb158(1);
    fn_80006e64();
}
