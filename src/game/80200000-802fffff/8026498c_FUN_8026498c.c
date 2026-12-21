/* FUN_8026498c @ 8026498c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Voice as in 802643a0 and 80264d20 (voice tables beginning at 0x80449aa0 through 0x80449e64). ax: the AXVPB that
 * AXAcquireVoice (802a83b8) returns to 8026488c and AXFreeVoice (802a8338) takes; sound: the AXARTSound passed to
 * AXARTRemoveSound (8029c75c). steps, delay: 802643a0 counts both down, the fade steps and the wait before the
 * start. */
#include "match/ctx.h"
typedef struct {
    char p0[0x146];
    u16 state;
} AXVPB;
typedef struct {
    AXVPB *ax; /* 0: silent */
    char sound[0x54];
    u32 mode;
    f32 volume;
    f32 range;
    char p64[0x18];
    f32 volumeStep;
    u16 steps;
    u16 delay;
} Voice;

int OSDisableInterrupts(void);
int OSRestoreInterrupts(int level);
void AXARTRemoveSound(void *sound);
void AXFreeVoice(AXVPB *voice);

void fn_8026498c(Voice *voice) {
    int level;

    voice->delay = 0;
    voice->steps = 0;
    level = OSDisableInterrupts();
    if (voice->ax != NULL) {
        AXARTRemoveSound(voice->sound);
        AXFreeVoice(voice->ax);
        voice->ax = NULL;
    }
    OSRestoreInterrupts(level);
}
