/* SwarmLinkPattern_SetBolt @ 8020352c  EXACT with GC/2.7 -O4,s (variant bf+cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
#include "match/C/ctx_C.h"
typedef struct S8020352c {
    char p0[0x28];
    f32 x28;
    f32 x2c;
    f32 x30;
    f32 x34;
    f32 x38;
    f32 x3c;
    f32 x40;
    f32 x44;
    char p48[0x8];
    BF8 x50;
} S8020352c;
void SwarmLinkPattern_SetBolt(char *arg0, const char *arg1, const char *arg2, S8020352c *arg3) {
    arg3->x28 = (f32) M2C_CFIELD(arg1, f32 *, 0);
    arg3->x2c = (f32) M2C_CFIELD(arg1, f32 *, 4);
    arg3->x30 = (f32) M2C_CFIELD(arg1, f32 *, 8);
    arg3->x34 = (f32) M2C_CFIELD(arg1, f32 *, 0xC);
    arg3->x38 = (f32) M2C_CFIELD(arg2, f32 *, 0);
    arg3->x3c = (f32) M2C_CFIELD(arg2, f32 *, 4);
    arg3->x40 = (f32) M2C_CFIELD(arg2, f32 *, 8);
    arg3->x44 = (f32) M2C_CFIELD(arg2, f32 *, 0xC);
    arg3->x50.b1 = 0;
}
