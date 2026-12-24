/* SoundVoice_Stop @ 8026498c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026498c {
    void *x0;
    char x4[0x7c];
    s16 x80;
    s16 x82;
} S8026498c;
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK AXARTRemoveSound(char *);
M2C_UNK AXFreeVoice(void *);

void SoundVoice_Stop(S8026498c *arg0) {
    s32 temp_r31;

    arg0->x82 = 0;
    arg0->x80 = 0;
    temp_r31 = OSDisableInterrupts();
    if ((u32) arg0->x0 != 0U) {
        AXARTRemoveSound(arg0->x4);
        AXFreeVoice(arg0->x0);
        arg0->x0 = 0U;
    }
    OSRestoreInterrupts(temp_r31);
}
