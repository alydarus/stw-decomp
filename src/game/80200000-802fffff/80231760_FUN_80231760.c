/* FUN_80231760 @ 80231760  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8035A138[];
s16 fn_80065864(M2C_UNK, char *, f32);
s16 fn_80065888(M2C_UNK, char *, char *, f32);

void fn_80231760(char *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
    switch (temp_r0) {
    case 0:
        M2C_FIELD(arg0, s16 *, 0x48) = fn_80065864(((s32)D_8035A138), arg0 + 0x14, M2C_FIELD(arg0, f32 *, 0x40));
        return;
    case 1:
        M2C_FIELD(arg0, s16 *, 0x48) = fn_80065864(((s32)D_8035A138), arg0 + 0x14, M2C_FIELD(arg0, f32 *, 0x40));
        return;
    case 2:
        M2C_FIELD(arg0, s16 *, 0x48) = fn_80065888(((s32)D_8035A138), arg0 + 0x14, arg0 + 0x30, M2C_FIELD(arg0, f32 *, 0x40));
        return;
    }
}
