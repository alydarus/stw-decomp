/* maybe_call_lookup @ 801d9530  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_8035B330[];
extern char D_80360000[];
extern s32 sda13_m69a4;
extern s32 sda13_m6998;
extern f32 sda13_m7528;
extern char D_80448BC0[];
extern char D_803236C8[];
struct GB { char pad[0x753]; u8 a:1,b:1,c:1,d:1,e:1,f:1,g:1,h:1; };
//@ 801d9530 maybe_call_lookup
void fn_80066f40(s32, u32, s32);
void fn_801d9530(char *p, u32 a) { if (a != 0) fn_80066f40((s32)D_8035B330, a, *(s32 *)(p + 0x20)); }
