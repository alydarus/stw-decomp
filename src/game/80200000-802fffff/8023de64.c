/* 8023de64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8023de64 */
#include "match/ctx.h"
typedef unsigned int u32;
extern void *D_tbl_80443e80[0x40][0x40];
extern void fn_80268d78(void *);
void fn_8023de64(void) {
    u32 i, j;
    for (i = 0; i < 0x40; i++) {
        for (j = 0; j < 0x40; j++) {
            if (D_tbl_80443e80[i][j]) {
                fn_80268d78(D_tbl_80443e80[i][j]);
                D_tbl_80443e80[i][j] = 0;
            }
        }
    }
}
