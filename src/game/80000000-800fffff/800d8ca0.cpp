/* 800d8ca0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d8ca0 */
/* ORIGINAL READS UNSET VALUE: f31 at 800d8d30: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct M { char p[0xc]; float xc; char p10[0xc]; float x1c; char p20[0xc]; float x2c; };
struct C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(V4 *); };
struct G { float x0; float x4; float x8; float xc; };
extern "C" G D_80360434;
struct E { char p[8]; C *x8; u8 bc; char pd[0x14 - 0xd]; M *x14; char p18[0x54 - 0x18]; u8 b54; u8 b55; char p56[0x64 - 0x56]; float x64; char p68[0xc]; float x74; char p78[0xc]; float x84; char p88[0x98 - 0x88]; u8 b98; char p99[0xa0 - 0x99]; void *xa0;
    bool isActive() { return b54 && b55; }
};
extern "C" bool fn_80066434(void *);
extern "C" void fn_800d8da4(E *, float);
extern "C" void fn_800d906c(E *);
static inline void set4(V4 &t, float x, float y, float z, float w) { t.x = x; t.y = y; t.z = z; t.w = w; }
extern "C" void fn_800d8ca0(E *e) {
    if (e->xa0 != 0 && !fn_80066434(e->xa0)) return;
    if (!e->isActive()) return;
    if (e->x8 != 0) {
        V4 t;
        float w;
        if (e->b98 == 0) {
            M *m = e->x14;
            set4(t, m->xc, m->x1c, m->x2c, w);
        } else {
            set4(t, e->x64, e->x74, e->x84, w);
        }
        e->x8->v4(&t);
    }
    fn_800d8da4(e, D_80360434.x4);
    fn_800d906c(e);
}
