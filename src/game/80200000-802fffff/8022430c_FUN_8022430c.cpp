/* 8022430c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8022430c */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
struct Vec4;
struct Blasts { char p0[4]; };
struct EffectManager {
    char p0[0x188];
    Blasts blasts;
};
extern "C" {
extern EffectManager *sda13_m69c0;
void fn_8015a14c(int sound, const Vec4 *at, int);
void fn_80222f54(Blasts *, const Vec4 *at, int size, int kind, f32 scale);
void fn_80224428(EffectManager *, const Vec4 *at, int, f32 scale);
void fn_8022444c(EffectManager *, const Vec4 *at, int, f32 scale);
void fn_80224470(EffectManager *, const Vec4 *at, f32 scale);
}
/* starts an explosion; from 4 on there are three rows of twelve */
extern "C" void fn_8022430c(void *, const Vec4 *at, int type, f32 scale) {
    switch (type) {
    case 1:
        fn_8015a14c(11, at, 0);
        fn_80224470(sda13_m69c0, at, scale);
        break;
    case 2:
        fn_8015a14c(10, at, 0);
        fn_8022444c(sda13_m69c0, at, 1, scale);
        break;
    case 3:
        fn_8015a14c(9, at, 0);
        fn_80224428(sda13_m69c0, at, 1, scale);
        break;
    case 4: case 5: case 6: case 7: case 8: case 9:
    case 10: case 11: case 12: case 13: case 14: case 15:
        fn_80222f54(&sda13_m69c0->blasts, at, type - 4, 1, scale);
        break;
    case 16: case 17: case 18: case 19: case 20: case 21:
    case 22: case 23: case 24: case 25: case 26: case 27:
        fn_80222f54(&sda13_m69c0->blasts, at, type - 16, 2, scale);
        break;
    case 28: case 29: case 30: case 31: case 32: case 33:
    case 34: case 35: case 36: case 37: case 38: case 39:
        fn_80222f54(&sda13_m69c0->blasts, at, type - 28, 3, scale);
        break;
    }
}
