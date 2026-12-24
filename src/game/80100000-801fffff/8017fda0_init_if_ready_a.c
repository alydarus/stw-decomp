/* init_if_ready_a @ 8017fda0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern u8 sda13_m6cbd;
extern u8 sda13_m6cb4;
typedef struct SoundSlot { s32 x0; void *x4; u8 b0 : 1, b1 : 7; u8 x9[3]; s32 xc; } SoundSlot;
//@ 8017fda0 init_if_ready_a
void *fn_80159a54(s32, s32);
void init_if_ready_a(SoundSlot *p, s32 a, s32 b) { if (sda13_m6cbd != 0) { p->x4 = fn_80159a54(a, b); p->xc = 0; p->b0 = 0; } }
