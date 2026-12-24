/* AllianceGroups_ClearLimit @ 800ab510 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
int AllianceGroups_ClearLimit(int a0, int a1) {
    (*(u8 *)((char *)(a0 + ((u32)a1 & 0xff)) + 0x84)) = 0;
    return (a0 + ((u32)a1 & 0xff));
}
