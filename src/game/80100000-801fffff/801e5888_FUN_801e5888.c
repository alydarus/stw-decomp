/* FUN_801e5888 @ 801e5888  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'bitf']) - worker B */
#include "match/ctx.h"
struct BF28 { char pad[40]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
M2C_UNK state_cleanup_by_type(void *);

void fn_801e5888(char *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) != -1) {
        state_cleanup_by_type(arg0);
    }
    ((struct BF28 *)arg0)->b3 = 0;
}
