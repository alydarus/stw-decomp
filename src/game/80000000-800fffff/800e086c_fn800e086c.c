/* fn800e086c @ 800e086c  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80359CE0[];
char *Table_get_word(char *p, s32 n);
void fn_800e086c(char *p) {
    char *r = Table_get_word(D_80359CE0 + 0x18, 0x3b);
    *(u32 *)p = *(u32 *)r;
    *(u32 *)(p + 4) = *(u32 *)(r + 4);
    *(u8 *)(p + 0x10) = 1;
    *(u32 *)(p + 0x54) = *(u32 *)r;
    *(u32 *)(p + 0x58) = *(u32 *)(r + 4);
    *(u8 *)(p + 0x64) = 1;
}
