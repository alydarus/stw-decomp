/* col @ 800dfb8c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct C4 { u8 r, g, b, a; };
extern u8 sda13_m7ff0[4];
void fn_8024fef8(struct C4 *);
void fn_800dfb8c(char *p) { struct C4 c = { 0x96, 0x96, 0x96, 0x80 }; fn_8024fef8(&c); sda13_m7ff0[0] = *(u8 *)(p + 0x116c); sda13_m7ff0[1] = *(u8 *)(p + 0x116d); sda13_m7ff0[2] = *(u8 *)(p + 0x116e); sda13_m7ff0[3] = *(u8 *)(p + 0x116f); }
