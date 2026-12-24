/* 80006e64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LoadingBar_Init */
#include "match/ctx.h"
typedef unsigned int u32;
typedef long long s64;
extern u32 OSGetConsoleSimulatedMemSize(void);
extern u32 Memory_GetFreeBytes(void);
extern u32 Aram_GetSoundBytes(void);
extern u32 Aram_GetAnimBytes(void);
extern s64 OSGetTime(void);
extern u32 sda13_m78cc;
extern u32 sda13_m78c8;
void LoadingBar_Init(void) {
    u32 t = OSGetConsoleSimulatedMemSize();
    t -= Memory_GetFreeBytes();
    t += Aram_GetSoundBytes();
    t += Aram_GetAnimBytes();
    sda13_m78cc = (t / 0x30) >> 11;
    {
        s64 x = OSGetTime();
        u32 clk = *(u32 *)0x800000f8;
        sda13_m78c8 = (u32)(x / (s64)(clk >> 2));
    }
}
