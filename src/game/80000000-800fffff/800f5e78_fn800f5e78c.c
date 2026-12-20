/* fn800f5e78c @ 800f5e78  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
char *fn_800f5edc(char *p, s32 n);
char *fn_800f5e78(char *p, u32 n) {
    *(s32 *)(p + 4) = 0;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0xc) = (n != 0) ? n : 8;
    *(s32 *)(p + 0x10) = 0;
    *(char **)p = fn_800f5edc(p, *(s32 *)(p + 0xc));
    return p;
}
