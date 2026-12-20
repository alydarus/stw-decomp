/* select_if_ok @ 80007678  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char *sda13_m7fe8;
int fn_800071f0(void);
u8 fn_800076c4(int, int);
char *fn_80007678(int a) { char *g = sda13_m7fe8; u8 ok = fn_800076c4(a, fn_800071f0()); return (char *)((int)g & -(int)(ok != 0)); }
