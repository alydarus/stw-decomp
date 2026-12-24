/* Ent_COUNTER_AREA_init @ 8023d884  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S8023d884 {
    char p0[0x44];
    s32 x44;
    s32 x48;
    s32 x4c;
    s32 x50;
    s32 x54;
    s32 x58;
    s32 x5c;
} S8023d884;
void Ent_COUNTER_AREA_init(S8023d884 *arg0, const char *arg1) {
    arg0->x44 = (s32) M2C_CFIELD(arg1, s32 *, 0);
    arg0->x48 = (s32) M2C_CFIELD(arg1, s32 *, 4);
    arg0->x4c = (s32) M2C_CFIELD(arg1, s32 *, 8);
    arg0->x50 = (s32) M2C_CFIELD(arg1, s32 *, 0xC);
    arg0->x54 = (s32) M2C_CFIELD(arg1, s32 *, 0x10);
    arg0->x58 = (s32) M2C_CFIELD(arg1, s32 *, 0x14);
    arg0->x5c = 0;
}
