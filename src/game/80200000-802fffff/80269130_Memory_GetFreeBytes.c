/* Memory_GetFreeBytes @ 80269130  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern u32 sda13_m61ac;
extern u32 D_8044e550[];
extern u32 D_80450c60[];
s32 Memory_GetFreeBytes(void) {
    u32 n = sda13_m61ac;
    u32 i;
    u32 sum = 0, mx = 0;
    for (i = 0; i < n; i++) {
        u32 d = D_80450c60[i] - D_8044e550[i];
        sum += d;
        if (d > mx) mx = d;
    }
    return sum;
}
