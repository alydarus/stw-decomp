/* 802640b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Stop__10SoundOwnerFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Voice as in 802643a0 and 80264d20 (voice tables beginning at 0x80449aa0 through 0x80449e64). ax: the AXVPB that
 * AXAcquireVoice (802a83b8) returns to 8026488c and AXFreeVoice (802a8338) takes; sound: the AXARTSound passed to
 * AXARTRemoveSound (8029c75c). steps, delay: 802643a0 counts both down, the fade steps and the wait before the
 * start. */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
extern "C" void AXARTRemoveSound(void *);    /* 0x8029c75c */
/* one of the voices at 0x80449aa0 .. 0x80449e64, see 0x80263f98 */
struct Voice {
    void *ax;       /* AXVPB, 0: silent */
    char sound[0x54];
    u32 mode;
    f32 volume;
    char p60[0x1c];
    f32 volumeStep;
    u16 steps;      /* left of the fade */
    u16 delay;
};
struct SoundOwner {
    char p0[0x14];
    Voice *voice;
    void Stop();
};
void SoundOwner::Stop() {
    Voice *v = voice;
    if (v) {
        v->delay = 0;
        v->steps = 0;
        AXARTRemoveSound(v->sound);
        v->ax = 0;
    }
}
