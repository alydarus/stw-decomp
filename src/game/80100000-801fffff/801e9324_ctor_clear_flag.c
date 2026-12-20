/* ctor_clear_flag @ 801e9324  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern u8 sda13_m7df6;
//@ 801e9324 ctor_clear_flag
extern char D_803319F0[];
void fn_8002ea68(char *, s32, s32);
struct BG { char pad[0x68]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
char *fn_801e9324(char *p) { fn_8002ea68(p, 0x3C, 0); *(s32 *)p = (s32)D_803319F0; ((struct BG *)p)->a = 0; return p; }
