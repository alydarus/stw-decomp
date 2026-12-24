/* 802c3d04 EXACT GC/2.7 -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func fn_802c3d04 */
#include "match/ctx.h"
extern unsigned char sda13_m5b10;
extern char D_80477538[0x34];
void __begin_critical_region(int);
void __end_critical_region(int);
void *memset(void *, int, unsigned);
void *fn_802c3dd8(void *, int);
void *fn_802c3d04(int a) {
    void *r;
    __begin_critical_region(1);
    if (sda13_m5b10 == 0) {
        memset(D_80477538, 0, 0x34);
        sda13_m5b10 = 1;
    }
    r = fn_802c3dd8(D_80477538, a);
    __end_critical_region(1);
    return r;
}
