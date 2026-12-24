/* 8028acfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func THPAudioMixCallback */
#include "match/ctx.h"
extern u8 D_804559e0[2][0x280];
extern int sda13_m608c;
extern int sda13_m609c;
extern u32 sda13_m6094;
extern u32 sda13_m6090;
extern void (*sda13_m6098)(void);
void AIInitDMA(void *, u32);
int OSEnableInterrupts(void);
void OSRestoreInterrupts(int);
void MixAudio(void *, u32, int);
void DCFlushRange(void *, u32);
void DCInvalidateRange(u32, u32);
u32 AIGetDMAStartAddr(void);
void THPAudioMixCallback(void) {
    int lvl;
    if (sda13_m608c == 0) {
        sda13_m609c ^= 1;
        AIInitDMA(D_804559e0[sda13_m609c], 0x280);
        lvl = OSEnableInterrupts();
        MixAudio(D_804559e0[sda13_m609c], 0, 0xa0);
        DCFlushRange(D_804559e0[sda13_m609c], 0x280);
        OSRestoreInterrupts(lvl);
        return;
    }
    if (sda13_m608c == 1) {
        if (sda13_m6094) sda13_m6090 = sda13_m6094;
        sda13_m6098();
        sda13_m6094 = AIGetDMAStartAddr() + 0x80000000;
    } else {
        sda13_m6098();
        sda13_m6090 = AIGetDMAStartAddr() + 0x80000000;
    }
    sda13_m609c ^= 1;
    AIInitDMA(D_804559e0[sda13_m609c], 0x280);
    lvl = OSEnableInterrupts();
    if (sda13_m6090) DCInvalidateRange(sda13_m6090, 0x280);
    MixAudio(D_804559e0[sda13_m609c], sda13_m6090, 0xa0);
    DCFlushRange(D_804559e0[sda13_m609c], 0x280);
    OSRestoreInterrupts(lvl);
}
