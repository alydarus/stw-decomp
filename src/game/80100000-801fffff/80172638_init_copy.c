/* init_copy @ 80172638  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern u8 sda13_m7df8;
void fn_801743f8(char *, int, int, int);
void fn_801744b0(char *, int, int);
void fn_8003c820(char *, int, int);
void fn_80172638(char *p, const int *s) { int i; int *d = (int *)(p + 0x20); d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3]; d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; fn_801743f8(p + 0x3c, *(int *)(p + 0x34), *(int *)(p + 0x20), 0); fn_801744b0(p + 0x44, *(int *)(p + 0x20), 0); fn_8003c820(p + 0x4c, *(int *)(p + 0x20), 0); for (i = 0; i < *(u32 *)(p + 0x50); i++) (*(u8 **)(p + 0x4c))[i] = sda13_m7df8; }
