/* FUN_80124758 @ 80124758  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* parses a signed number: a leading '-' (0x2d, read by fn_800088c0) makes WString_ToInt read the rest
   (WString_Substring takes the substring from 1, WString_dtor frees it) and negates the result */
M2C_UNK WString_dtor(M2C_UNK *, M2C_UNK);
u8 WString_ToInt(M2C_UNK *, s32 *);
M2C_UNK fn_800088c0(u16 *, M2C_UNK *, M2C_UNK);
M2C_UNK WString_Substring(M2C_UNK *, M2C_UNK *, M2C_UNK, u16);
s32 WString_Length(M2C_UNK *);

s32 fn_80124758(M2C_UNK *str, s32 *out) {
    s32 negValue;
    s32 value;
    M2C_UNK rest;
    u16 first;
    u8 ok;

    fn_800088c0(&first, str, 0);
    if (first == 0x2D) {
        WString_Substring(&rest, str, 1, (u16)(WString_Length(str) - 1));
        ok = WString_ToInt(&rest, &negValue);
        WString_dtor(&rest, -1);
        if (ok != 0) {
            *out = -negValue;
            return 1;
        }
    } else if (WString_ToInt(str, &value) != 0) {
        *out = value;
        return 1;
    }
    return 0;
}
