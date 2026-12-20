/* 80229800 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_80229800 */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
struct D35 { char p[0x40]; float x40; };
extern D35 D_8035b330;
extern char *sda13_m69c0;
extern void *sda13_m7538;
extern int sda13_m7c40;
extern int sda13_m7c44;
struct V3 { float x, y, z; };
extern "C" void fn_8018072c(H *, void *);
extern "C" void fn_800668a0(void *);
extern "C" void fn_800666e8(void *, void *);
extern "C" void fn_80229b48(void *, int *);
extern "C" void fn_8015a14c(int, void *, int);
extern "C" void fn_80224024(void *, void *, float);
extern "C" void fn_800714f0(void *, void *, int, V3 *, float, int, int, int);
struct T { char p[0x24]; char x24[0xfc - 0x24]; int xfc; float x100; H *x104; };
extern "C" void fn_80229800(T *t) {
    if (t->xfc == 5) {
        if (t->x104) fn_8018072c(t->x104, t->x24);
        if (D_8035b330.x40 >= 2.0f + t->x100) {
            fn_800668a0(t);
            if (t->x104) fn_8018109c(t->x104);
            fn_80229b48(t, &sda13_m7c40);
            fn_8015a14c(0xb, t->x24, 0);
            fn_80224024(sda13_m69c0 + 0x188, t->x24, 5.0f);
            V3 v;
            v.x = 0.0f;
            v.y = 2.0f;
            v.z = 2.0f;
            fn_800714f0(sda13_m7538, t->x24, 0x32, &v, 5.0f, 1, 0, 0);
            fn_800666e8(t, t);
        }
    } else if (t->xfc == 3) {
        if (D_8035b330.x40 >= 10.0f + t->x100) {
            fn_800668a0(t);
            fn_80229b48(t, &sda13_m7c44);
        }
    }
}
