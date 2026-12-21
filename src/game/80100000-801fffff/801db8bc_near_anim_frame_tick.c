/* near_anim_frame_tick @ 801db8bc  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
struct Qb { char pad[0x1b0]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct Pb { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void fn_8007b3ec(char *);
void FUN_800abb38(char *, char *, s32);
extern char D_80360434[];
struct Bo { u8 a0:1,a1:1,a2:1,a3:1,a4:1,a5:1,a6:1,a7:1; };
void fn_801db9e8(char *);
void fn_800a0af8(char *, char *);
void fn_80023b50(char *);
void fn_801db8bc(char *p) {
    char *q;
    s32 base;
    f32 *t = (f32 *)D_80360434;
    *(f32 *)(p + 0x70) = *(f32 *)(p + 0x70) + t[1];
    if (((struct Bo *)*(char **)(*(char **)(p + 4) + 0xBC))->a6 == 0 || *(f32 *)(p + 0x70) > 4.0f) {
        fn_801db9e8(p);
        q = *(char **)(p + 4);
        fn_800a0af8(q + 0x310, q);
        fn_80023b50(p);
        q = *(char **)(p + 4);
    if (((struct Qb *)q)->a0 != 0) fn_8007b3ec(q + 0xE0);
    *(s32 *)(q + 0x1AC) = 0x45;
    *(f32 *)(q + 0x198) = 0.0f;
    *(f32 *)(q + 0x19C) = 1.0f;
    *(s32 *)(q + 0x194) = (s32)(*(f32 *)(q + 0x198) / 0.05f);
    ((struct Qb *)q)->a0 = 1;
    *(f32 *)(q + 0x1A0) = *(f32 *)(q + 0x198);
    base = *(s32 *)(q + 0x194);
    *(s32 *)(q + 0x1A8) = base + 2;
    *(f32 *)(q + 0x1A4) = (f32)(0.05f * (f32)*(s32 *)(q + 0x1A8)) - *(f32 *)(q + 0x1A0);
    FUN_800abb38(q + 0xE0, q + 0xE0, base);
    }
}
