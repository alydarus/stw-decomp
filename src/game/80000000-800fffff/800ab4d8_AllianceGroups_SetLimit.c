/* AllianceGroups_SetLimit @ 800ab4d8 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void *AllianceGroups_SetLimit(char *a0, int a1, int a2) {
    (*(u8 *)((char *)(a0 + ((u32)a1 & 0xff)) + 0x84)) = a2;
    return (a0 + ((u32)a1 & 0xff));
}
