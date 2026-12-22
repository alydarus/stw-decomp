/* near_anim_start_prefix @ 801de530  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
struct Qb { char pad[0x1b0]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct Pb { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void fn_8007b3ec(char *);
void FUN_800abb38(char *, char *, s32);
struct B5d0 { char pad[0x5d0]; u8 a0:1,a1:1,a2:1,a3:1,a4:1,a5:1,a6:1,a7:1; };
struct B352 { char pad[0x352]; u8 a0:1,a1:1,a2:1,a3:1,a4:1,a5:1,a6:1,a7:1; };
struct B30c { char pad[0x30c]; u8 a0:1,a1:1,a2:1,a3:1,a4:1,a5:1,a6:1,a7:1; };
void fn_801edfd4(s32);
void fn_801de530(char *p) {
    char *q;
    s32 base;
    s32 one = 1;
    s32 zero = 0;
    ((struct B5d0 *)*(char **)(p + 4))->a3 = one;
    ((struct B352 *)*(char **)(p + 4))->a1 = zero;
    ((struct B30c *)*(char **)(p + 4))->a1 = one;
    q = *(char **)(p + 4);
    if (((struct Qb *)q)->a0 != 0) fn_8007b3ec(q + 0xE0);
    *(s32 *)(q + 0x1AC) = 0x46;
    *(f32 *)(q + 0x198) = 0.0f;
    *(f32 *)(q + 0x19C) = 1.0f;
    *(s32 *)(q + 0x194) = (s32)(*(f32 *)(q + 0x198) / 0.05f);
    ((struct Qb *)q)->a0 = 1;
    *(f32 *)(q + 0x1A0) = *(f32 *)(q + 0x198);
    base = *(s32 *)(q + 0x194);
    *(s32 *)(q + 0x1A8) = base + 2;
    *(f32 *)(q + 0x1A4) = (f32)(0.05f * (f32)*(s32 *)(q + 0x1A8)) - *(f32 *)(q + 0x1A0);
    FUN_800abb38(q + 0xE0, q + 0xE0, base);
    fn_801edfd4(*(s32 *)(*(char **)(p + 4) + 0xC0));
}
