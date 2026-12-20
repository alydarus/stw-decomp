/* FUN_8017faa4 @ 8017faa4  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'bitf']) - worker B */
#include "match/ctx.h"
struct BF5 { char pad[5]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
M2C_UNK fn_8026498c();

void fn_8017faa4(char *arg0) {
    char **temp_r3;

    temp_r3 = M2C_FIELD(arg0, char ***, 0);
    if (temp_r3 != NULL) {
        if (((u32) M2C_FIELD(arg0, u32 *, 0x10) == (u32) M2C_FIELD(*temp_r3, u32 *, 0x88)) && (((u8) M2C_FIELD(arg0, u8 *, 5) >> 6U) & 1)) {
            fn_8026498c();
            M2C_FIELD(M2C_FIELD(arg0, char ***, 0), f32 *, 4) = (f32) (0.0f);
            ((struct BF5 *)arg0)->b1 = 0;
        }
        M2C_FIELD(arg0, char ***, 0) = NULL;
    }
}
