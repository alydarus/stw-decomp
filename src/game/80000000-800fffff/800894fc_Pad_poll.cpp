/* Pad_poll @ 800894fc EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand) ; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
extern "C" {
typedef struct PADStatus {
    u16 button;
    s8 stickX, stickY, substickX, substickY;
    u8 triggerL, triggerR, analogA, analogB;
    s8 err;
} PADStatus;
typedef struct PadSet { PADStatus s[4]; } PadSet;
typedef struct BtnHi { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BtnHi;
extern PadSet D_80385970;
extern PadSet D_80385940;
extern u32 D_802F3D70[4];
extern s32 sda13_m7388;
extern s32 sda13_m7498;
extern s8 sda13_m737c;
extern u32 sda13_m7380;
extern s8 sda13_m7374;
extern u32 sda13_m7378;
extern s8 sda13_m7372;
extern u8 sda13_m7373;
extern s8 sda13_m7370;
extern bool sda13_m7371;
extern s8 sda13_m7368;
extern u32 sda13_m736c;
extern s8 sda13_m7366;
extern u8 sda13_m7367;
extern u8 sda13_m698a;
extern s32 sda13_m7010;
extern s8 sda13_m738a;
extern s8 sda13_m7384;
void *memset(void *, int, int);
void *memcpy(void *, const void *, int);
u8 fn_8007964c(s32, const PadSet *);
void fn_80298da4(s32, s32, s32);
s32 fn_802990d0(void);
u32 fn_8029b760(void);
s32 fn_802a1418(void);
void fn_802a2770(void);
void fn_802a3440(void);
void fn_802a35dc(s32);
void fn_802a3d00(PadSet *);
void fn_802a4684(u32);
void fn_802a4794(u32);
void fn_802a49f8(PadSet *);
void fn_802a4cf8(s32, s32);
void fn_802a8030(void);
void fn_802b7784(void);
void fn_802b7a00(void);

void fn_800894fc(u8 clamp) {
    PadSet local;
    u32 mask;
    int i;
    if (sda13_m7388 != 0) {
        if (--sda13_m7388 == 0) {
            fn_802a4cf8(0, 0);
        }
    }
    D_80385940 = D_80385970;
    fn_802a49f8(&local);
    if (local.s[0].err == 0) {
        memcpy(&D_80385970, &local, 0x30);
    } else {
        memset(&D_80385970, 0, 0x30);
        D_80385970.s[0].err = local.s[0].err;
    }
    mask = 0;
    {
        u32 bits[4] = {0x80000000, 0x40000000, 0x20000000, 0x10000000};
        for (i = 0; i < 4; i++) {
            if (local.s[i].err == -1) {
                mask |= bits[i];
            }
        }
    }
    if (mask != 0) {
        fn_802a4684(mask);
    }
    if (clamp != 0) {
        fn_802a3d00(&D_80385970);
    }
    switch (sda13_m7498) {
    case 0:
        ((BtnHi *)((char *)&D_80385970 + 1))->b0 = ((BtnHi *)((char *)&D_80385970 + 1))->b3;
        break;
    case 1:
    case 2: {
        u32 z;
        if (sda13_m737c == 0) {
            sda13_m7380 = 10;
            sda13_m737c = 1;
        }
        if (sda13_m7374 == 0) {
            sda13_m7378 = sda13_m7380;
            sda13_m7374 = 1;
        }
        if (sda13_m7372 == 0) {
            sda13_m7373 = 0;
            sda13_m7372 = 1;
        }
        z = (u32)(0x40 - *((u8 *)&D_80385940 + 6)) >> 31;
        if (fn_8007964c(0, &D_80385940) != 0 || z == 0) {
            sda13_m7373 = 0;
            sda13_m7378 = sda13_m7380;
        } else if (sda13_m7378 != 0) {
            sda13_m7378 = sda13_m7378 - 1;
        } else {
            sda13_m7373 = z;
        }
        ((BtnHi *)((char *)&D_80385970 + 1))->b0 = sda13_m7373;
        break;
    }
    case 3:
        ((BtnHi *)((char *)&D_80385970 + 1))->b0 = ((BtnHi *)((char *)&D_80385970 + 1))->b3;
        break;
    case 4:
        if (sda13_m7370 == 0) {
            sda13_m7371 = 0;
            sda13_m7370 = 1;
        }
        if (((BtnHi *)((char *)&D_80385970 + 1))->b4 && !((BtnHi *)((char *)&D_80385940 + 1))->b4) {
            sda13_m7371 = (sda13_m7371 == 0);
        }
        ((BtnHi *)((char *)&D_80385970 + 1))->b0 = sda13_m7371;
        break;
    }
    if (sda13_m7368 == 0) {
        sda13_m736c = 0;
        sda13_m7368 = 1;
    }
    if (D_80385970.s[0].err != 0 || !((BtnHi *)&D_80385970)->b6 || !((BtnHi *)&D_80385970)->b5 || !((BtnHi *)&D_80385970)->b3) {
        sda13_m736c = fn_8029b760();
    }
    if (sda13_m7366 == 0) {
        sda13_m7367 = 0;
        sda13_m7366 = 1;
    }
    if (fn_802990d0() != 0) {
        sda13_m7367 = 1;
    }
    if (sda13_m698a == 0 && ((sda13_m7367 != 0 && fn_802990d0() == 0) || ((f32)(fn_8029b760() - sda13_m736c) / (f32)(*(u32 *)0x800000F8 >> 2)) >= 0.5f)) {
        fn_802a4794(0xF0000000);
        sda13_m736c = 0;
        sda13_m7367 = 0;
        sda13_m7010 = 0;
        fn_802a35dc(1);
        fn_802a3440();
        sda13_m738a = 1;
        fn_802a8030();
        fn_802b7a00();
        fn_802b7784();
        fn_802b7a00();
        fn_802a35dc(1);
        fn_802a3440();
        fn_802a2770();
        fn_80298da4(0, 0, 0);
        if (fn_802a1418() == 0) {
            sda13_m7384 = 1;
        }
    }
}

}
