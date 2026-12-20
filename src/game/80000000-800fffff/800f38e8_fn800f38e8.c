/* fn800f38e8 @ 800f38e8  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80005ca0(s32 a);
void fn_800f501c(char *p, s32 x);
void fn_800f38e8(char *p, s32 x) {
    switch ((u8)x) {
    case 0:
        fn_80005ca0(0);
        break;
    case 1:
        fn_80005ca0(1);
        break;
    }
    fn_800f501c(p, x);
}
