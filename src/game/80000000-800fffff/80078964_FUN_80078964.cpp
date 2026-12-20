/* 80078964 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__5TableFv */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
struct Entry_800789c4 {
    char p0[0xc];
    Entry_800789c4();     /* 0x800789c4 */
    ~Entry_800789c4();    /* 0x80078928 */
};
struct Table {
    u8 x0;
    int x4, x8, xc, x10;
    Entry_800789c4 entry[32];
    Table();
};
Table::Table() {
    x8 = xc = x10 = 0;
    x0 = 0;
}
