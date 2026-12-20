/* FUN_80101270 @ 80101270  EXACT GC/2.7 -O4,s (passthru ['s8u8']) - worker B */
#include "match/ctx.h"
void fn_80101270(char *arg0, u8 arg1, u8 arg2, u8 arg3) {
    M2C_FIELD(arg0, u8 *, 3) = 0xFF;
    M2C_FIELD(arg0, u8 *, 2) = arg1;
    M2C_FIELD(arg0, u8 *, 1) = arg2;
    M2C_FIELD(arg0, u8 *, 0) = arg3;
}
