/* clamp_advance_timer @ 801edf44  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80159cc4(int);
void fn_801edf44(char *p, int dt) {
    if (*(u8 *)(p + 0x14) == 0) {
        u32 cur = *(u32 *)(p + 0xc);
        u32 lim = *(u32 *)(p + 4);
        u32 nv = cur + dt * 45;
        if (cur < lim && nv > lim) {
            if (nv < lim + 1000) nv = lim + 1000;
            fn_80159cc4(0x4f);
        }
        *(u32 *)(p + 0xc) = nv;
        if (*(u32 *)(p + 0xc) > *(u32 *)p) *(u32 *)(p + 0xc) = *(u32 *)p;
    }
}
