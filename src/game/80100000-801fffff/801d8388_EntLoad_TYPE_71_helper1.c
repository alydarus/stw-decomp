/* EntLoad_TYPE_71_helper1 @ 801d8388  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
extern char D_80331058[];
M2C_UNK fn_8002ea68();

char *fn_801d8388(char *arg0) {
    fn_8002ea68(arg0, 0x1B, 0);
    M2C_FIELD(arg0, s32 *, 0) = ((s32)D_80331058);
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) (0.200000003f);
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) (0.699999988f);
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) == 1) {
        M2C_FIELD(arg0, s32 *, 0x2C) = 5;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x30) == 1) {
        M2C_FIELD(arg0, s32 *, 0x30) = 5;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x34) == 1) {
        M2C_FIELD(arg0, s32 *, 0x34) = 5;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) == 1) {
        M2C_FIELD(arg0, s32 *, 0x38) = 5;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x3C) == 1) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 5;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x40) == 1) {
        M2C_FIELD(arg0, s32 *, 0x40) = 5;
    }
    return arg0;
}
