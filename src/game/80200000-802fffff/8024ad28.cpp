/* 8024ad28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8024ad28 */
//CPP
#include "match/ctx.h"

// Picks the next random target: not used before, more than 5 units from x2c and more than 4 from x3c.
typedef unsigned char u8;
typedef signed char s8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V3 { float x, y, z; };
struct R { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual V3 *v36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual u8 v52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual R *v56(); };
struct E { char p[0x14]; float x14, x18, x1c; char p20[0x24c - 0x20]; F8 f24c[2]; char p24e[0x31a - 0x24e]; short x31a; };
struct O { char p[0x2c]; E *x2c; char p30[0x3c - 0x30]; E *x3c; char p40[0x68 - 0x40]; short x68; char p6a[0x70 - 0x6a]; F8 f70; char p71[3]; R *x74; s8 x78; };
extern "C" {
extern R *D_80448804[];
extern int sda_m6630;
int fn_80206120(void *, int);
void fn_800229a8(void *, R *, int, float);
void fn_8024ad28(O *o);
}
struct W4 {
    float x, y, z, w;
    W4() {}
    W4(float a, float b, float c) : x(a), y(b), z(c) {}
    float LenSq() const { return x * x + y * y + z * z; }
};
static inline float dist(E **pe, R *r) {
    V3 *p = r->v36();
    E *e = *pe;
    W4 b;
    W4 a(e->x14 - p->x, e->x18 - p->y, e->x1c - p->z);
    b = a; /* ORIGINAL READS UNSET VALUE: a.w is never written but copied (DOL lfs f4, 0x84(r1) at 8024ada8, stfs at 0x74(r1); fix for PC port) */
    return b.LenSq();
}
void fn_8024ad28(O *o) {
    if (o->x74) {
        o->x74 = o->x74->v56();
        if (o->x74 && !o->x74->v52()) {
            if (dist(&o->x2c, o->x74) < 25.0f || dist(&o->x3c, o->x74) < 16.0f) o->x74 = 0;
        }
    }
    if (!o->x74 || o->x74->v52()) {
        if (o->x78 > 1) {
            u8 used[0x20];
            s8 i;
            R *best;
            s8 pass;
            for (i = 0; i < o->x78; i++) used[i] = 0;
            best = 0;
            for (pass = 0; pass < 2 && !best; pass++) {
                int tries = 0;
                float d = 10000.0f;
                do {
                    int k;
                    tries++;
                    k = fn_80206120(&sda_m6630, o->x78 - 1);
                    if (!pass) {
                        while (used[k]) {
                            k++;
                            if (k >= o->x78) k = 0;
                        }
                        used[k] = 1;
                        d = dist(&o->x2c, D_80448804[k]);
                    }
                    if (d > 25.0f) {
                        R *c = D_80448804[k];
                        if (c != o->x74) {
                            if (dist(&o->x3c, c) > 16.0f) best = D_80448804[k];
                        }
                    }
                } while (best && tries < o->x78);
            }
            o->x74 = best;
        } else {
            o->x74 = D_80448804[0];
        }
    }
    o->x68 = o->x2c->x31a;
    if (o->x74 && !o->x74->v52()) {
        o->f70.a3 = 1;
        {
            F8 *f = o->x2c->f24c;
            f->a1 = 1;
            f->a4 = 1;
            f[1].a3 = 1;
        }
        fn_800229a8(o->x2c->f24c, o->x74, 0, 0.0f);
    }
    o->f70.a4 = 0;
    o->f70.a5 = 0;
}
