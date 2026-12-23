/* 801b86f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b86f8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 r, g, b; } RGB;
typedef struct { char p[0x64]; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; char p65[0xb]; void *x70; u8 b74; } E;
extern char D_8038d9e0[];
extern const RGB sda2_m4fdc, sda2_m4fd8;
extern float sda2_m4fd4;
extern void *sda_m6a54;
extern E *fn_801b782c(void *, const void *pos, void *obj, void *target, void *e, u8 bit, const void *flags, float f);
extern u8 FUN_800e0354(void *, E *, const RGB *, int, int, float, float);
extern void *fn_80194e68(void *, E *, int);
void fn_801b86f8(char *o, const void *pos, void *obj, void *target, void *t, u8 bit, const void *flags, float f) {
    E *e = fn_801b782c(o + 0x20, pos, obj, target, t, bit, flags, f);
    RGB c2;
    RGB c1;
    if (e) {
        if (e->c) {
            c1 = sda2_m4fdc;
            e->b74 = FUN_800e0354(D_8038d9e0, e, &c1, 0, 0, sda2_m4fd4, sda2_m4fd4);
        }
        if (e->b) {
            c2 = sda2_m4fd8;
            e->b74 = FUN_800e0354(D_8038d9e0, e, &c2, 0, 0, sda2_m4fd4, sda2_m4fd4);
        }
        if (e->a) {
            e->x70 = fn_80194e68(sda_m6a54, e, 2);
        }
    }
}
