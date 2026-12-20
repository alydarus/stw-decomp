/* FUN_800f2874 @ 800f2874 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern int sda13_m74e0;
void fn_800f4614(int, int, int, int);
void fn_800f2874(int a0, int a1, int a2) {
    int t0 = sda13_m74e0;
    (*(int *)((char *)t0 + 0xa4)) = (a0 + 16);
    fn_800f4614(a0, a1, a2, t0);
}
