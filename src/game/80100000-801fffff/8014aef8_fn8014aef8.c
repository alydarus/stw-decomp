/* fn8014aef8 @ 8014aef8  EXACT GC/2.7 -O4,s -str pool (worker H5) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fnS_x(char *o, s32 v);
void fn_8014aef8(char *p) {
    u32 i;
    *(s32 *)(p + 0x24) = 0;
    for (i = 0; i < *(u8 *)(p + 0x20e); i++) {
        char *o = *(char **)(p + 0x30c + i * 4);
        if (*(s32 *)(o + 0x58) == 5) {
            fnS_x(o, 1);
        }
    }
    if (*(u8 *)(p + 0x2e3)) {
        char *o = *(char **)(p + 0x34c);
        if (*(s32 *)(o + 0x58) == 5) {
            fnS_x(o, 1);
        }
    }
}
