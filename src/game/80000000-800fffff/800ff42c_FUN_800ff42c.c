/* FUN_800ff42c @ 800ff42c EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_800ff470(int, int, int, int);
void fn_800ff42c(int a0, int a1, int a2, int a3) {
    fn_800ff470((a0 + 20), a3, a2, a3);
    (*(int *)((char *)a0 + 0x3c)) = a1;
    (*(int *)((char *)a0 + 0x40)) = a2;
}
