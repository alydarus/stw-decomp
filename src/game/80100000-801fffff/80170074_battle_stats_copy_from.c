/* battle_stats_copy_from @ 80170074  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'const2']) - worker B */
#include "match/ctx.h"
M2C_UNK fn_801700c0();

char *fn_80170074(char *arg0, const char *arg1) {
    fn_801700c0();
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) M2C_FIELD(arg1, f32 *, 0x7C);
    M2C_FIELD(arg0, u16 *, 0x80) = (u16) M2C_FIELD(arg1, u16 *, 0x80);
    M2C_FIELD(arg0, u8 *, 0x82) = (u8) M2C_FIELD(arg1, u8 *, 0x82);
    return arg0;
}
