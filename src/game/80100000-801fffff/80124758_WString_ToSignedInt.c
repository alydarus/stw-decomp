/* WString_ToSignedInt @ 80124758  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* parses a signed number: a leading '-' (0x2d, read by WString_At) makes WString_ToInt read the rest
   (WString_Substring takes the substring from 1, WString_dtor frees it) and negates the result */
void *__dt__10UNI_STRINGFv(M2C_UNK *, M2C_UNK);
u8 toInt__10UNI_STRINGCFPi(M2C_UNK *, s32 *);
M2C_UNK at__10UNI_STRINGCFUs(u16 *, M2C_UNK *, M2C_UNK);
M2C_UNK __ct__10UNI_STRINGFRC10UNI_STRINGiUs(M2C_UNK *, M2C_UNK *, M2C_UNK, u16);
unsigned short len__10UNI_STRINGCFv(M2C_UNK *);

s32 WString_ToSignedInt(M2C_UNK *str, s32 *out) {
    s32 negValue;
    s32 value;
    M2C_UNK rest;
    u16 first;
    u8 ok;

    at__10UNI_STRINGCFUs(&first, str, 0);
    if (first == 0x2D) {
        __ct__10UNI_STRINGFRC10UNI_STRINGiUs(&rest, str, 1, (u16)(len__10UNI_STRINGCFv(str) - 1));
        ok = toInt__10UNI_STRINGCFPi(&rest, &negValue);
        __dt__10UNI_STRINGFv(&rest, -1);
        if (ok != 0) {
            *out = -negValue;
            return 1;
        }
    } else if (toInt__10UNI_STRINGCFPi(str, &value) != 0) {
        *out = value;
        return 1;
    }
    return 0;
}
