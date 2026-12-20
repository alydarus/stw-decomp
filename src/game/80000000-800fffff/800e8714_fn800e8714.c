/* fn800e8714 @ 800e8714  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80361BF8[];
void fn_800765fc(char *a, void *b, s32 c);
void fn_800e8714(char *p) {
    if (*(u8 *)(p + 0xc) != 0) {
        fn_800765fc(D_80361BF8, *(void **)(p + 4), 0);
        fn_800765fc(D_80361BF8, *(void **)(p + 8), 0);
        *(u8 *)(p + 0xc) = 0;
    }
}
