/* SwarmLinkPattern_SetBolt @ 8020352c  EXACT with GC/2.7 -O4,s (variant bf+cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
#include "match/C/ctx_C.h"
typedef struct S8020352c {
    char p0[0x28];
    f32 start_x;
    f32 start_y;
    f32 start_z;
    f32 start_w;
    f32 end_x;
    f32 end_y;
    f32 end_z;
    f32 end_w;
    char p48[0x8];
    BF8 flags50;
} S8020352c;
void SwarmLinkPattern_SetBolt(char *arg0, const char *arg1, const char *arg2, S8020352c *arg3) {
    arg3->start_x = (f32) M2C_CFIELD(arg1, f32 *, 0);
    arg3->start_y = (f32) M2C_CFIELD(arg1, f32 *, 4);
    arg3->start_z = (f32) M2C_CFIELD(arg1, f32 *, 8);
    arg3->start_w = (f32) M2C_CFIELD(arg1, f32 *, 0xC);
    arg3->end_x = (f32) M2C_CFIELD(arg2, f32 *, 0);
    arg3->end_y = (f32) M2C_CFIELD(arg2, f32 *, 4);
    arg3->end_z = (f32) M2C_CFIELD(arg2, f32 *, 8);
    arg3->end_w = (f32) M2C_CFIELD(arg2, f32 *, 0xC);
    arg3->flags50.b1 = 0;
}
