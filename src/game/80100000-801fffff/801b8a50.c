/* 801b8a50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b8a50 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 r, g, b; } RGB;
typedef struct { char p[0x64]; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; char p65[0xb]; void *x70; u8 b74; } E;
extern char D_8038d9e0[];
extern const RGB sda2_m4fdc, sda2_m4fd8;
extern float sda2_m4fd4;
extern void *sda_m6a54;
extern E *fn_801b7c90(void *, const void *pos, void *obj, const void *dir, u8 bit, const void *flags);
extern u8 FUN_800e0354(void *, E *, const RGB *, int, int, float, float);
extern void *fn_80194e68(void *, E *, int);
void fn_801b8a50(char *o, const void *pos, void *obj, const void *dir, u8 bit, const void *flags) {
    E *e = fn_801b7c90(o + 0x20, pos, obj, dir, bit, flags);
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
