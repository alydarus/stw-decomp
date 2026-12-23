/* fn800ddff0 @ 800ddff0  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80359CE0[];
char *Table_get_word(char *p, s32 n);
void fn_800ddff0(char *p) {
    char *r = Table_get_word(D_80359CE0 + 0x18, 0x31);
    *(u32 *)(p + 0x40) = *(u32 *)r;
    *(u32 *)(p + 0x44) = *(u32 *)(r + 4);
    r = Table_get_word(D_80359CE0 + 0x18, 0x32);
    *(u32 *)(p + 0x94) = *(u32 *)r;
    *(u32 *)(p + 0x98) = *(u32 *)(r + 4);
}
