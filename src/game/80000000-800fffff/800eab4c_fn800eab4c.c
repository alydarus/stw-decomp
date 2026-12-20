/* fn800eab4c @ 800eab4c  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_800eace0(char *p, s32 v);
void fn_800eab4c(char *p) {
    u32 saved = *(u32 *)(p + 0x788);
    s32 i;
    for (i = 0; i < 0x166; i++) {
        if (((u8 *)p)[0x28 + i] != 0) {
            *(u32 *)(p + 0x788) = i;
            fn_800eace0(p, *(u32 *)(p + 0x788));
            fn_800eace0(p, *(u32 *)(p + 0x788));
        }
    }
    *(u32 *)(p + 0x788) = saved;
}
