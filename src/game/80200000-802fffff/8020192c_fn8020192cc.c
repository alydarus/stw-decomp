/* fn8020192cc @ 8020192c  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct BF8 { u8 b7 : 1; u8 b6 : 1; };
s32 fn_8020192c(char *p) {
    char *e;
    s32 i;
    for (i = 0; (u8)i < 8; i++) {
        e = p + (u8)i * 0x54;
        if (*(s32 *)(e + 0x60) < 0) {
            *(s32 *)(e + 0x60) = 1000000;
            ((struct BF8 *)(e + 0x64))->b6 = 1;
            return i;
        }
    }
    return 0;
}
