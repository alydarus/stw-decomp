/* a @ 8015ab28  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern float gS; extern char gFlag; extern char tab_803afe30[];
int conv(float); void reg(void *, int, int, float);
void fn_8015ab28(void) { reg(tab_803afe30, 3, conv(3.0f * gS), 0.0f); reg(tab_803afe30 + 0x10, 2, conv(3.0f * gS), 0.0f); gFlag = 1; }
