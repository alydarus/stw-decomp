/* get4_from @ 8016998c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern f32 sda13_m7528;
extern u32 sda13_m6888;
extern s32 sda13_m7504;
/* copies the four values read from the handle at +0x3c (8017140c) to +4 */
typedef struct Obj3c { u8 x0[4]; f32 x4; f32 x8; f32 xc; f32 x10; u8 x14[0x3c - 0x14]; void *x3c; } Obj3c;
//@ 8016998c get4_from
void fn_8017140c(void *, f32 *);
void fn_8016998c(Obj3c *p) { f32 v[4]; fn_8017140c(p->x3c, v); p->x4 = v[0]; p->x8 = v[1]; p->xc = v[2]; p->x10 = v[3]; }
