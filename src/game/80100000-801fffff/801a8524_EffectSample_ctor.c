/* EffectSample_ctor @ 801a8524  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x801aa44c, in Init__1XFPP3EntP3ResPCc. */
/* Members as in 801a89a8 (size, the rectangle of the picture on the sheet, angle); 801aa1e0 makes an array of these, 0x20 bytes each. */
#include "match/ctx.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    int size;
    u8 u0;
    u8 v0;
    u8 u1;
    u8 v1;
    char p14[0x4];
    u8 angle;
} Object_801a8524;

void __ct__12EffectSampleFv(Object_801a8524 *p) {
    p->x = 0.0f;
    p->y = 0.0f;
    p->z = 0.0f;
    p->size = -1;
    p->u0 = 0;
    p->v0 = 0;
    p->u1 = 255;
    p->v1 = 255;
    p->angle = 0;
}
