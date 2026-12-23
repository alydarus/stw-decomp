/* a @ 8015ab28  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern float gS; extern char gFlag; extern char tab_803afe30[];
int __cvt_fp2unsigned(float); void fn_8015c400(void *, int, int, float);
void fn_8015ab28(void) { fn_8015c400(tab_803afe30, 3, __cvt_fp2unsigned(3.0f * gS), 0.0f); fn_8015c400(tab_803afe30 + 0x10, 2, __cvt_fp2unsigned(3.0f * gS), 0.0f); gFlag = 1; }
