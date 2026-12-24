/* 80006ed8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LoadingBar_Update */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef long long OSTime;   /* signed: the DOL divides it with __div2i */
typedef struct { char p0[6]; u16 x6; } RM;
extern u32 sda_m78c8;
extern u32 sda_m78cc;
extern u16 *sda_m7930;
extern u16 *sda_m7934;
extern RM *sda_m7ff8;
extern OSTime OSGetTime(void);   /* OSGetTime */
extern int OSGetConsoleSimulatedMemSize(void);
extern int Memory_GetFreeBytes(void);
extern int Aram_GetSoundBytes(void);
extern int Aram_GetAnimBytes(void);
extern void DCFlushRange(void *, int);
static inline void bar(int y) {
    int j;
    for (j = y; j < y + 8; j++) {
        u16 v = (((sda_m78cc >> 2) + 0x40) << 8) + 0x80;
        sda_m7930[sda_m78cc + j * 512] = v;
        sda_m7934[sda_m78cc + j * 512] = v;
    }
}
void LoadingBar_Update(void) {
    int i;
    int y;
    u32 t;
    u32 n;
    u32 lim;
    t = OSGetTime() / (*(u32 *)0x800000f8 >> 2);
    if (t == sda_m78c8) return;
    sda_m78c8 = t;
    n = OSGetConsoleSimulatedMemSize();
    n = n - Memory_GetFreeBytes();
    n = n + Aram_GetSoundBytes();
    n = n + Aram_GetAnimBytes();
    lim = n / 0x30 >> 11;
    y = sda_m7ff8->x6 - 0x20;
    for (i = 0; i < 8 && sda_m78cc <= lim; i++) {
        if (sda_m78cc & 4) {
            bar(y);
        }
        sda_m78cc++;
    }
    DCFlushRange(sda_m7934 + y * 512, 0x2000);
    DCFlushRange(sda_m7930 + y * 512, 0x2000);
}
