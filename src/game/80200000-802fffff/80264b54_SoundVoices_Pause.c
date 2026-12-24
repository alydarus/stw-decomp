/* 80264b54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundVoices_Pause */
#include "match/ctx.h"
#include "include/sound.h"
typedef struct { int x0; float x4; } P;
static SoundStream a[1];
static SoundStream b[2];
static SoundVoice c[4];
static SoundVoice d[0x18];
static P e[8];
void p44_order(void *q[]) { q[0] = a; q[1] = b; q[2] = c; q[3] = d; q[4] = e; }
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
    for (i = 0; i < 1; i++) rel(&a[i].ax, 0);
    for (j = 0; j < 2; j++) rel(&b[j].ax, 0);
    for (k = 0; k < 4; k++) rel(&c[k].ax, 0);
    for (m = 0; m < 0x18; m++) rel(&d[m].ax, 0);
    OSRestoreInterrupts(lk);
}
