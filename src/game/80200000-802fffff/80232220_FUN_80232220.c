/* FUN_80232220 @ 80232220  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80232220 {
    char p0[0x60];
    s32 x60;
    char p64[0x34];
    u8 x98;
} S80232220;
M2C_UNK fn_802322ac(void *);
M2C_UNK fn_80232330(void *);

void fn_80232220(S80232220 *arg0) {
    u8 temp_r0;

    temp_r0 = arg0->x98;
    switch ((s32) temp_r0) {
    case 0:
        fn_802322ac(arg0);
        return;
    case 1:
        if ((s32) arg0->x60 == 0) {
            fn_80232330(arg0);
            return;
        }
        fn_802322ac(arg0);
        return;
    case 2:
        fn_80232330(arg0);
        return;
    case 3:
        if ((s32) arg0->x60 == 0) {
            fn_802322ac(arg0);
            return;
        }
        fn_80232330(arg0);
        return;
    }
}
