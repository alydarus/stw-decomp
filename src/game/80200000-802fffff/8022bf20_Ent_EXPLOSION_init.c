/* Ent_EXPLOSION_init @ 8022bf20  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Name (gama20000, PR 257): entity type 0x1b (Xbox text ET_EXPLOSION) is loaded by 8026a970, which calls this at 8026aa24. */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S8022bf20 {
    char p0[0x14];
    f32 x14;
    f32 x18;
    f32 x1c;
    f32 x20;
    s32 x24;
    f32 x28;
    s32 x2c;
    s32 x30;
    s32 x34;
} S8022bf20;
void Ent_EXPLOSION_init(S8022bf20 *arg0, const char *arg1) {
    arg0->x14 = (f32) M2C_CFIELD(arg1, f32 *, 0);
    arg0->x18 = (f32) M2C_CFIELD(arg1, f32 *, 4);
    arg0->x1c = (f32) M2C_CFIELD(arg1, f32 *, 8);
    arg0->x20 = (f32) M2C_CFIELD(arg1, f32 *, 0xC);
    arg0->x24 = (s32) M2C_CFIELD(arg1, s32 *, 0x10);
    arg0->x28 = (f32) M2C_CFIELD(arg1, f32 *, 0x14);
    arg0->x2c = (s32) M2C_CFIELD(arg1, s32 *, 0x18);
    arg0->x30 = (s32) M2C_CFIELD(arg1, s32 *, 0x1C);
    arg0->x34 = (s32) M2C_CFIELD(arg1, s32 *, 0x20);
}
