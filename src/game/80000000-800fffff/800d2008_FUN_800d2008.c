/* FUN_800d2008 @ 800d2008 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8031C328[];
extern char D_8031C3D0[];
void fn_800d205c(int, int, int, int, f32);
int __ct__8TextItemFPCcf(int a0, int a1, f32 fa0) {
    (*(int *)(a0)) = ((int)D_8031C3D0);
    (*(int *)(a0)) = ((int)D_8031C328);
    (*(int *)((char *)a0 + 0x1c)) = -1;
    (*(f32 *)((char *)a0 + 0x14)) = fa0;
    fn_800d205c(a0, a1, ((int)D_8031C328), ((int)D_8031C3D0), fa0);
    return a0;
}
