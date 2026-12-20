/* load_six_params @ 8002ecd4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_8002ecd4(char *p, u32 *a, u32 *b) {
    s8 i;
    for (i = 0; i < 6; i++) {
        u32 v = (u8)a[i];
        if (v != 8) *(u32 *)(p + 0x2c + i * 4) = v;
        *(u16 *)(p + 0x44 + i * 2) = b[i];
    }
    ((struct { char pad[0x1c]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; } *)p)->a2 = 1;
}
