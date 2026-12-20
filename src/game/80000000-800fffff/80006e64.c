/* 80006e64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80006e64 */
#include "match/ctx.h"
typedef unsigned int u32;
typedef long long s64;
extern u32 fn_802985d4(void);
extern u32 fn_80269130(void);
extern u32 fn_80268934(void);
extern u32 fn_80268944(void);
extern s64 fn_8029b748(void);
extern u32 sda13_m78cc;
extern u32 sda13_m78c8;
void fn_80006e64(void) {
    u32 t = fn_802985d4();
    t -= fn_80269130();
    t += fn_80268934();
    t += fn_80268944();
    sda13_m78cc = (t / 0x30) >> 11;
    {
        s64 x = fn_8029b748();
        u32 clk = *(u32 *)0x800000f8;
        sda13_m78c8 = (u32)(x / (s64)(clk >> 2));
    }
}
