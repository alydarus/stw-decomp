/* 8001fed0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8001fed0 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct A { char p[0xc]; void *tab[32]; };
struct E { char p[0x188]; A *x188; char p18c[0x2e4 - 0x18c]; V4 v2e4; char p2f4[0x14]; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
struct O { int x0, x4, x8; virtual void v0(int); char p10[0x70]; E *x80; };
extern "C" int sda_m6630;
extern "C" float sda2_m7dc8;
extern "C" int fn_80206120(void *, int);
extern "C" void fn_80017e34(O *, E *, int, int, int, int, float, float);
extern "C" void fn_80022bb8(O *, int);
extern "C" void fn_8001fed0(O *o, const V4 *v, float f) {
    int st;
    if (o) o->v0(1);
    {
        E *e = o->x80;
        e->v2e4.x = v->x;
        e->v2e4.y = v->y;
        e->v2e4.z = v->z;
        e->v2e4.w = v->w;
        e->c = 1;
    }
    do {
        st = fn_80206120(&sda_m6630, 5) + 0xb;
    } while (!o->x80->x188->tab[st]);
    if (o) fn_80017e34(o, o->x80, 0xe, st, 0, 0, f, sda2_m7dc8);
    fn_80022bb8(o, 0);
}
