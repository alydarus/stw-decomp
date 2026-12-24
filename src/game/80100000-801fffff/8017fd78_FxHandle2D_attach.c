/* FxHandle2D_attach @ 8017fd78  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
extern u8 sda13_m6cbd;
/* sound slot (O of 8017fdf8): sound at +4, handle +0xc, playing flag +8 */
typedef struct SoundSlot { s32 x0; void *x4; u8 b0 : 1, b1 : 7; u8 x9[3]; s32 xc; } SoundSlot;
void FxHandle2D_attach(SoundSlot *s, void *v) {
    if (sda13_m6cbd != 0) {
        s->x4 = v;
        s->xc = 0;
        s->b0 = 0;
    }
}
