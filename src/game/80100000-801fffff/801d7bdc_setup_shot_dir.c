/* setup_shot_dir @ 801d7bdc  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B56c { char pad[0x56c]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
extern f32 sda13_m7d1c;
void fn_80021b34(char *, char *);
void fn_801d7bdc(char *a, char *o, f32 x, f32 y) {
    f32 v;
    s32 z;
    if (((struct B56c *)o)->a0) v = sda13_m7d1c; else v = -sda13_m7d1c;
    if (*(s32 *)(o + 0xc4) == 0) *(s32 *)(a + 0xcc) = 0;
    *(f32 *)(o + 0x24) = 0.0f;
    *(f32 *)(o + 0x28) = v;
    *(f32 *)(o + 0x2c) = 0.0f;
    *(f32 *)(o + 0x30) = y;
    fn_80021b34(o + 0x24c, a);
    ((struct B56c *)o)->a1 = 1;
    z = 0;
    *(s32 *)(o + 0x568) = z;
    ((struct B56c *)o)->a2 = z;
}
