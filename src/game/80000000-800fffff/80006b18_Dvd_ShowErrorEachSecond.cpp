/* Dvd_ShowErrorEachSecond @ 80006b18  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: calls Dvd_ShowErrorScreen when the second of OSGetTime has changed; called by the loops that wait for the disc. */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

typedef long long OSTime; typedef unsigned int u32;   /* OSTime is signed: the DOL divides with __div2i */
extern "C" OSTime OSGetTime(void);
extern "C" void Dvd_ShowErrorScreen(void);
extern "C" void Dvd_ShowErrorEachSecond(void) {
    static u32 last = 0;
    u32 v = (u32)(OSGetTime() / (OSTime)((*(u32 *)0x800000f8) >> 2));
    if (v != last) {
        last = v;
        Dvd_ShowErrorScreen();
    }
}
