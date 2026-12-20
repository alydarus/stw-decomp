/* static_init2 @ 8018f3d4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct S { int a, b; };
extern struct S sda13_m6ac8;
extern short sda13_m6ad0, sda13_m6acc;
extern char D_803C62D0[];
void fn_8018f1f8(void);
void fn_802c2f24(void *, void *, void *);
void fn_8018f3d4(void) { sda13_m6ad0 = 0x7fff; sda13_m6acc = 0x4000; sda13_m6ac8.a = 0; sda13_m6ac8.b = 0; fn_802c2f24(&sda13_m6ac8, (void *)fn_8018f1f8, D_803C62D0); }
