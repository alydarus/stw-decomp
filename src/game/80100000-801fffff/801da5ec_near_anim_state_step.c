/* near_anim_state_step @ 801da5ec  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
struct Qb { char pad[0x1b0]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct Pb { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void fn_8007b3ec(char *);
void FUN_800abb38(char *, char *, s32);
extern char fn_801da584[];
void fn_801aeeac(void);
void fn_8015ea40(void);
void fn_801da984(char *);
void Stop__17Activity_80331608Fv(char *);
void fn_801aed28(s32, s32, s32, char *, char *, s32, s32);
void fn_801da5ec(char *p) {
    char *q;
    s32 base;
    s32 k;
    if (*(u8 *)(p + 0x21) == 0) {
        if (*(u8 *)(p + 0x22) == 0) {
            do {
                fn_801aeeac();
                fn_8015ea40();
            } while (*(u8 *)(p + 0x22) == 0);
        }
        if (*(u8 *)(p + 0x22) != 0) {
            *(u8 *)(p + 0x22) = 0;
            fn_801da984(p);
            q = *(char **)(p + 4);
            k = *(s32 *)(p + 0x10) + 0x180;
    if (((struct Qb *)q)->a0 != 0) fn_8007b3ec(q + 0xE0);
    *(s32 *)(q + 0x1AC) = k;
    *(f32 *)(q + 0x198) = 0.0f;
    *(f32 *)(q + 0x19C) = 1.0f;
    *(s32 *)(q + 0x194) = (s32)(*(f32 *)(q + 0x198) / 0.05f);
    ((struct Qb *)q)->a0 = 1;
    *(f32 *)(q + 0x1A0) = *(f32 *)(q + 0x198);
    base = *(s32 *)(q + 0x194);
    *(s32 *)(q + 0x1A8) = base + 2;
    *(f32 *)(q + 0x1A4) = (f32)(0.05f * (f32)*(s32 *)(q + 0x1A8)) - *(f32 *)(q + 0x1A0);
    FUN_800abb38(q + 0xE0, q + 0xE0, base);
            if (*(u8 *)(p + 0x20) == 0) {
                fn_801aed28(*(s32 *)(p + 0x1C), *(s32 *)(p + 0x18), 0x8000, fn_801da584, p, 0, *(s32 *)(p + 0x14));
            } else {
                *(u8 *)(p + 0x21) = 1;
            }
            *(s32 *)(p + 0x14) = 0;
        }
    } else {
        Stop__17Activity_80331608Fv(p);
    }
}
