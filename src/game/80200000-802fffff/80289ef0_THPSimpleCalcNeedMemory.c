/* 80289ef0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func THPSimpleCalcNeedMemory */
#include "match/ctx.h"
// variant 0: u32 s = AL(D_80455800.w44) * 1
typedef struct { u8 pad[0x44]; u32 w44; u32 w48; u8 pad2[0x80 - 0x4c]; u32 w80; u32 w84; u8 pad3[0xa0 - 0x88]; int wa0; u8 pad4[3]; u8 ba7; u8 pad5[0x200]; } G;
extern G D_80455800;
#define AL(x) (((x) + 0x1f) & ~0x1f)
u32 THPSimpleCalcNeedMemory(void) {
    if (D_80455800.wa0 != 0) {
        u32 s = AL(D_80455800.w44) * 10; u32 n = D_80455800.w80 * D_80455800.w84;
        s += AL(n); s += AL(n >> 2); s += AL(n >> 2);
        if (D_80455800.ba7) s += AL(D_80455800.w48 << 2) * 3;
        return s + 0x1000;
    }
    return 0;
}

