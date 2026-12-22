/* Ent_TYPE_8_vm4 @ 8017494c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct UsePackage { u8 x0[0x20]; u32 x20; u8 x24[0x34 - 0x24]; s32 x34; s32 x38; u8 x3c[4]; u8 *x40; u8 x44[4]; s8 x48; } UsePackage;
void fn_800668a0(UsePackage *);
void fn_80174c70(UsePackage *);
void fn_8017494c(UsePackage *p) {
    fn_80174c70(p);
    p->x48 = 0;
    p->x38 = 0;
    fn_800668a0(p);
}
