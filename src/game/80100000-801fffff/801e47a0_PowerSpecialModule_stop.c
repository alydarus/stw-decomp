/* PowerSpecialModule_stop @ 801e47a0  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BFGD_80448BC0_1875 { char pad[1875]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
extern char D_80448BC0[];
void PowerSpecialModule_stop(void) {
    ((struct BFGD_80448BC0_1875 *)D_80448BC0)->b1 = 0;
}
