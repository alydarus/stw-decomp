/* FUN_8015bb28 @ 8015bb28  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* destructor of four 0x1c-byte parts (80204da8 then 80204ac8 in reverse), freed by 80268d78 when asked */
typedef struct Part1c { u8 x0[0x1c]; } Part1c;
typedef struct Parts4 { Part1c p[4]; } Parts4;
void fn_80204ac8(Part1c *, s32);
void fn_80204da8(Part1c *);
void fn_80268d78(Parts4 *);

Parts4 *fn_8015bb28(Parts4 *arg0, s16 arg1) {
    if (arg0 != 0) {
        fn_80204da8(&arg0->p[0]);
        fn_80204da8(&arg0->p[1]);
        fn_80204da8(&arg0->p[2]);
        fn_80204da8(&arg0->p[3]);
        fn_80204ac8(&arg0->p[3], -1);
        fn_80204ac8(&arg0->p[2], -1);
        fn_80204ac8(&arg0->p[1], -1);
        fn_80204ac8(&arg0->p[0], -1);
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
