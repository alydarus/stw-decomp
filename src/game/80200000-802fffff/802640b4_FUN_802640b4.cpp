/* 802640b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Stop__10SoundOwnerFv */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
extern "C" void AXARTRemoveSound(void *);    /* 0x8029c75c */
/* one of the voices at 0x80449aa0 .. 0x80449e64, see 0x80263f98 */
struct Voice {
    void *x0;       /* parameter block, 0: silent */
    char sound[0x54];
    u32 x58;
    f32 volume;
    char p60[0x1c];
    f32 volumeStep;
    u16 steps;      /* left of the fade */
    u16 x82;
};
struct SoundOwner {
    char p0[0x14];
    Voice *voice;
    void Stop();
};
void SoundOwner::Stop() {
    Voice *v = voice;
    if (v) {
        v->x82 = 0;
        v->steps = 0;
        AXARTRemoveSound(v->sound);
        v->x0 = 0;
    }
}
