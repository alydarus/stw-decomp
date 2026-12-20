/* fn8014a830 @ 8014a830  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_8014ccc4(char *e, s32 v);
void fn_8014a830(char *p) {
    u32 i;
    for (i = 0; i < *(u8 *)(p + 0x20e); i++) {
        if (*(u8 *)(p + 0x2dc + i) != 0) {
            char *e = *(char **)(p + 0x30c + i * 4);
            if (*(s32 *)(e + 0x58) != 8) {
                fn_8014ccc4(e, 7);
            }
        }
    }
}
