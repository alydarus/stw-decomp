/* fn801ee8cc @ 801ee8cc  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_803d6c24[];
void fn_8020182c(char *a);
void fn_801ee8cc(char *p) {
    if (*(u8 *)(p + 0xf4) != 0) {
        fn_8020182c(D_803d6c24 + 0x750);
        *(u8 *)(p + 0xf4) = 0;
    }
}
