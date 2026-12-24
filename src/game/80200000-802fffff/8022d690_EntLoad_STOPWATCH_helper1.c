/* EntLoad_TYPE_32_helper1 @ 8022d690  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S8022d690 {
    char p0[0x28];
    s32 x28;
    s32 x2c;
    s32 x30;
    s32 x34;
    s32 x38;
    char p3c[0x8];
    s32 x44;
    s32 x48;
    s32 x4c;
    s32 x50;
    s32 x54;
    s32 x58;
} S8022d690;
void fn_8022d690(S8022d690 *arg0, const char *arg1, int unused) {
    arg0->x44 = (s32) M2C_CFIELD(arg1, s32 *, 0);
    arg0->x48 = (s32) M2C_CFIELD(arg1, s32 *, 4);
    arg0->x4c = (s32) M2C_CFIELD(arg1, s32 *, 8);
    arg0->x50 = (s32) M2C_CFIELD(arg1, s32 *, 0xC);
    arg0->x54 = (s32) M2C_CFIELD(arg1, s32 *, 0x10);
    arg0->x58 = (s32) M2C_CFIELD(arg1, s32 *, 0x14);
    arg0->x28 = 2;
    arg0->x2c = 2;
    arg0->x30 = (s32) arg0->x50;
    arg0->x34 = (s32) arg0->x54;
    arg0->x38 = (s32) arg0->x58;
}
