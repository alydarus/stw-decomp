/* fwd_call4b @ 801fd21c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_8035B330[];
extern char D_80360000[];
extern s32 sda13_m69a4;
extern s32 sda13_m6998;
extern f32 sda13_m7528;
extern char D_80448BC0[];
extern char D_803236C8[];
struct GB { char pad[0x753]; u8 a:1,b:1,c:1,d:1,e:1,f:1,g:1,h:1; };
//@ 801fd21c fwd_call4b
void fn_801fb6a0(char *, char *, s16, s32, s32);
void fn_801fd21c(char *p, char *q, s32 a) { fn_801fb6a0(p + 8, q, *(u16 *)p, *(s32 *)(p + 4), a); }
