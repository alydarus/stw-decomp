/* 802899e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func THPSimpleInit; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
extern char D_80455800[];
extern u8 D_804559e0[];
extern int sda13_m608c;
extern int sda13_m609c;
extern char *sda13_m6094;
extern char *sda13_m6090;
extern void *sda13_m6098;
extern int sda13_m60a0;
void memset(void *, int, int);
void LCEnable(void);
int THPInit(void);
int OSDisableInterrupts(void);
void OSRestoreInterrupts(int);
void *AIRegisterDMACallback(void *);
void DCFlushRange(void *, int);
void AIInitDMA(void *, int);
void AIStartDMA(void);
void THPAudioMixCallback(void);
int THPSimpleInit(int a) {
    int lvl;
    memset(D_80455800, 0, 0x188);
    LCEnable();
    if (THPInit() == 0) return 0;
    lvl = OSDisableInterrupts();
    sda13_m608c = a;
    sda13_m609c = 0;
    sda13_m6094 = 0;
    sda13_m6090 = 0;
    sda13_m6098 = AIRegisterDMACallback(THPAudioMixCallback);
    if (sda13_m6098 == 0 && sda13_m608c != 0) {
        AIRegisterDMACallback(0);
        OSRestoreInterrupts(lvl);
        return 0;
    }
    OSRestoreInterrupts(lvl);
    if (sda13_m608c == 0) {
        memset(D_804559e0, 0, 0x500);
        DCFlushRange(D_804559e0, 0x500);
        AIInitDMA(D_804559e0 + sda13_m609c * 0x280, 0x280);
        AIStartDMA();
    }
    sda13_m60a0 = 1;
    return 1;
}
