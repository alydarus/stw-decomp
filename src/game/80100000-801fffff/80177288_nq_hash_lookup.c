/* nq_hash_lookup @ 80177288  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_8035B330[];
extern char D_8032369C[];
extern char D_80331738[];
extern s32 sda13_m7078;
extern s32 sda13_m69c0;
extern s32 sda13_m7010;
//@ 80177288 nq_hash_lookup
void fn_8006a218(s32, s32, u32);
void fn_80177288(char *p, u32 k) { u32 n = *(u32 *)(p + 0x1C); s32 *a = *(s32 **)(p + 0x18); fn_8006a218((s32)D_8035B330, a[k % n], n); }
