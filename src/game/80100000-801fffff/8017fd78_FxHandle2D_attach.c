/* FxHandle2D_attach @ 8017fd78  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
#include "include/sound.h"
extern u8 sda13_m6cbd;
/* sound slot (O of 8017fdf8): sound at +4, handle +0xc, playing flag +8 */
void FxHandle2D_attach(FxHandle2D *s, void *v) {
    if (sda13_m6cbd != 0) {
        s->def = v;
        s->channel = 0;
        s->active = 0;
    }
}
