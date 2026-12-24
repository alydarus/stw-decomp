/* FxHandle2D_attach_by_id @ 8017fda0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern u8 sda13_m6cbd;
extern u8 sda13_m6cb4;
typedef struct SoundSlot { s32 x0; void *x4; u8 b0 : 1, b1 : 7; u8 x9[3]; s32 xc; } SoundSlot;
//@ 8017fda0 FxHandle2D_attach_by_id
void *SoundTables_Pick2D(s32, s32);
void FxHandle2D_attach_by_id(SoundSlot *p, s32 a, s32 b) { if (sda13_m6cbd != 0) { p->x4 = SoundTables_Pick2D(a, b); p->xc = 0; p->b0 = 0; } }
