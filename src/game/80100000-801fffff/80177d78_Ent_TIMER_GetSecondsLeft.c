/* GetCounterValue__9Ent_TIMERFv @ 80177d78  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B */
#include "match/ctx.h"
extern f32 sda13_m7528;
typedef struct Ent34 { u8 x0[0x2c]; u32 framesLeft; } Ent34;
s32 GetCounterValue__9Ent_TIMERFv(const Ent34 *e) {
    return (s32)((f32)e->framesLeft * sda13_m7528);
}
