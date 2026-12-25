/* 80264b54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundVoices_Pause */
#include "match/ctx.h"
#include "include/sound.h"
typedef struct { int x0; float x4; } P;
#ifdef __MWERKS__    /* one base register needs the definitions in this file too; any other compiler uses the objects of the sound unit (802643a0; constructed by 80264eb0) */
static SoundStream D_80449aa0[1];
static SoundStream D_80449b2c[2];
static SoundVoice D_80449c44[4];
static SoundVoice D_80449e64[0x18];
static P D_8044ab24[8];
#else
extern SoundStream D_80449aa0[1];
extern SoundStream D_80449b2c[2];
extern SoundVoice D_80449c44[4];
extern SoundVoice D_80449e64[0x18];
extern P D_8044ab24[8];
#endif
void p44_order(void *q[]) { q[0] = D_80449aa0; q[1] = D_80449b2c; q[2] = D_80449c44; q[3] = D_80449e64; q[4] = D_8044ab24; }
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void AXARTRemoveSound(void *);
extern void AXFreeVoice(void *);
static inline void rel(void **x, int z) {
    if (*x) {
        int lk = OSDisableInterrupts();
        if (*x) {
            AXARTRemoveSound(x + 1);
            AXFreeVoice(*x);
            *x = 0;
        }
        OSRestoreInterrupts(lk);
    }
}
extern unsigned char sda_m6227;
void SoundVoices_Pause(void) {
    unsigned i, j, k, m;
    int lk;
    if (sda_m6227 != 0) return;
    sda_m6227 = 1;
    lk = OSDisableInterrupts();
    for (i = 0; i < 1; i++) rel(&D_80449aa0[i].ax, 0);
    for (j = 0; j < 2; j++) rel(&D_80449b2c[j].ax, 0);
    for (k = 0; k < 4; k++) rel(&D_80449c44[k].ax, 0);
    for (m = 0; m < 0x18; m++) rel(&D_80449e64[m].ax, 0);
    OSRestoreInterrupts(lk);
}
