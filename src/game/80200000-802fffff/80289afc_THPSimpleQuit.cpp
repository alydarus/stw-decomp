/* 80289afc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func THPSimpleQuit */
//CPP
#include "match/ctx.h"

extern "C" {
void LCDisable(void);                      /* 0x80295e84 */
int OSDisableInterrupts(void);             /* 0x80297d50 */
int OSRestoreInterrupts(int level);        /* 0x80297d78 */
void *AIRegisterDMACallback(void *);       /* 0x802a5754 */
}
extern void *sda_m6098;    /* the callback that was there before */
extern int sda_m60a0;
extern "C" void THPSimpleQuit(void) {
    LCDisable();
    int level = OSDisableInterrupts();
    if (sda_m6098) AIRegisterDMACallback(sda_m6098);
    OSRestoreInterrupts(level);
    sda_m60a0 = 0;
}
