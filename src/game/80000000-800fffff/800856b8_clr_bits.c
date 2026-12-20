/* clr_bits @ 800856b8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct E { u32 w; char pad[0x28]; };
struct T { struct E *e; u32 n; };
extern struct T sda13_m73c0;
void fn_800856b8(int a) { u32 mask = ~(3 << (a * 2)); u32 i; for (i = 0; i < sda13_m73c0.n; i++) sda13_m73c0.e[i].w &= mask; }
