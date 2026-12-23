/* FUN_80124758 @ 80124758  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* parses a signed number: a leading '-' (0x2d, read by fn_800088c0) makes fn_800081a0 read the rest
   (fn_80008b48 takes the substring from 1, fn_80007fb4 frees it) and negates the result */
M2C_UNK fn_80007fb4(M2C_UNK *, M2C_UNK);
u8 FUN_800081a0(M2C_UNK *, s32 *);
M2C_UNK fn_800088c0(u16 *, M2C_UNK *, M2C_UNK);
M2C_UNK fn_80008b48(M2C_UNK *, M2C_UNK *, M2C_UNK, u16);
s32 fn_80008d00(M2C_UNK *);

s32 fn_80124758(M2C_UNK *str, s32 *out) {
    s32 negValue;
    s32 value;
    M2C_UNK rest;
    u16 first;
    u8 ok;

    fn_800088c0(&first, str, 0);
    if (first == 0x2D) {
        fn_80008b48(&rest, str, 1, (u16)(fn_80008d00(str) - 1));
        ok = FUN_800081a0(&rest, &negValue);
        fn_80007fb4(&rest, -1);
        if (ok != 0) {
            *out = -negValue;
            return 1;
        }
    } else if (FUN_800081a0(str, &value) != 0) {
        *out = value;
        return 1;
    }
    return 0;
}
