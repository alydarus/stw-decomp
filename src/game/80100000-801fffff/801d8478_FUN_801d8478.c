/* FUN_801d8478 @ 801d8478  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8035B330[];
char *fn_8006a218(M2C_UNK, s32);

void fn_801d8478(char *arg0) {
    M2C_FIELD(arg0, char **, 0x74) = fn_8006a218(((s32)D_8035B330), M2C_FIELD(arg0, s32 *, 0x70));
    if ((s32) M2C_FIELD(arg0, s32 *, 0x7C) == 0xB) {
        M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, char **, 0x74), char **, 0x8C), s32 *, 0x1C);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x57) != 0) {
        M2C_FIELD(arg0, u8 *, 0x56) = (u8) M2C_FIELD(M2C_FIELD(arg0, char **, 0x74), u8 *, 0x84);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x59) != 0) {
        M2C_FIELD(arg0, u8 *, 0x58) = (u8) M2C_FIELD(M2C_FIELD(arg0, char **, 0x74), u8 *, 0x85);
    }
}
