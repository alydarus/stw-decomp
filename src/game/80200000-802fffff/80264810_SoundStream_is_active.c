/* SoundStream_is_active @ 80264810  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Voice as in 802643a0 and 80264d20 (voice tables beginning at 0x80449aa0 through 0x80449e64). ax: the AXVPB that
 * AXAcquireVoice (802a83b8) returns to 8026488c and AXFreeVoice (802a8338) takes; sound: the AXARTSound passed to
 * AXARTRemoveSound (8029c75c). state: +0x146 is pb.state of the AXVPB (pb at +0x138), set by AXSetVoiceState
 * (802aaaa8). */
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

s32 fn_80264810(Voice *voice) {
    int level;
    AXVPB *ax;
    s32 active;

    level = OSDisableInterrupts();
    ax = voice->ax;
    active = 0;
    if (ax != NULL && ax->state != 0) {
        active = 1;
    }
    OSRestoreInterrupts(level);
    return active;
}
