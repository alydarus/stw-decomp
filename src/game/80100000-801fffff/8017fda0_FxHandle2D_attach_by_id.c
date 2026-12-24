/* FxHandle2D_attach_by_id @ 8017fda0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "include/sound.h"
extern u8 sda13_m6cbd;
extern u8 sda13_m6cb4;
//@ 8017fda0 FxHandle2D_attach_by_id
void *SoundTables_Pick2D(s32, s32);
void FxHandle2D_attach_by_id(FxHandle2D *p, s32 a, s32 b) { if (sda13_m6cbd != 0) { p->def = SoundTables_Pick2D(a, b); p->channel = 0; p->active = 0; } }
