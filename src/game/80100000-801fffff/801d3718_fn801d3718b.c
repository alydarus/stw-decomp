/* fn801d3718b @ 801d3718  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_801d3b78(char *p, s32 z);
void fn_800668a0(char *p);
void fn_801d3718(char *p) {
    while (*(u32 *)(p + 0xb08) != 0) {
        *(s32 *)(p + 0xb08) = *(s32 *)(p + 0xb08) - 1;
    }
    fn_801d3b78(p, 0);
    fn_800668a0(p);
}
