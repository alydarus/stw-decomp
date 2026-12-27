/* 80007014 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func System_Init */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef struct PADStatus { u16 button; s8 stickX, stickY, substickX, substickY; u8 triggerL, triggerR, analogA, analogB; s8 err; } PADStatus;
typedef struct P4 { PADStatus s[4]; } P4;
typedef struct Mat { float m[16]; } Mat;
short sda_m7940;
short sda_m793c;
int sda_m7938;
Mat D_8034c040;
const P4 D_802de5d0 = { { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } } };
void System_InitOSAndVideo(void *);
void Aram_Init(void);
void AXInit(void);
void MIXInit(void);
void AXARTInit(void);
void PADRead(PADStatus *);
unsigned OSGetSoundMode(void);
void AXSetMode(int);
void MIXSetSoundMode(int);
void AXARTSet3DDopplerScale(float);
void AXARTSet3DDistanceScale(float);
void AXSetCompressor(int);
void AXRegisterCallback(void (*)(void));
void Audio_DmaCallback(void);
void System_Init(void) {
    P4 st;
    sda_m7940 = 0x7fff;
    sda_m793c = 0x4000;
    System_InitOSAndVideo(&sda_m7938);
    D_8034c040.m[0] = 1.0f; D_8034c040.m[1] = 0.0f; D_8034c040.m[2] = 0.0f; D_8034c040.m[3] = 0.0f;
    D_8034c040.m[4] = 0.0f; D_8034c040.m[5] = 1.0f; D_8034c040.m[6] = 0.0f; D_8034c040.m[7] = 0.0f;
    D_8034c040.m[8] = 0.0f; D_8034c040.m[9] = 0.0f; D_8034c040.m[10] = 1.0f; D_8034c040.m[11] = 0.0f;
    D_8034c040.m[12] = 0.0f; D_8034c040.m[13] = -2000.0f; D_8034c040.m[14] = 0.0f; D_8034c040.m[15] = 1.0f;
    Aram_Init();
    AXInit();
    MIXInit();
    AXARTInit();
    st = D_802de5d0;
    do {
        PADRead(st.s);
    } while (st.s[0].err != 0 && st.s[0].err != -1);
    if (OSGetSoundMode() == 0) { AXSetMode(0); MIXSetSoundMode(0); }
    else if (st.s[0].err == 0 && (st.s[0].button & 0x400)) { AXSetMode(0); MIXSetSoundMode(1); }
    else if (st.s[0].err == 0 && (st.s[0].button & 0x800)) { AXSetMode(1); MIXSetSoundMode(2); }
    else { AXSetMode(2); MIXSetSoundMode(3); }
    AXARTSet3DDopplerScale(40.0f);
    AXARTSet3DDistanceScale(25.0f);
    AXSetCompressor(1);
    AXRegisterCallback(Audio_DmaCallback);
}
