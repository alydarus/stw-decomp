/* Actaa_RideLadon_ctor @ 801eca54  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
//CPP
/* v.w is uninitialised in the original: 0x801ecbb4 stores f3 to x2c.w (0x38(r30)) without a prior write to f3 in this constructor. */
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
struct V4c { float x, y, z, w; V4c(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
struct Mt { float m[16]; };
extern "C" Mt D_803cc7d0;
struct Sk { char p[4]; int n; char p8[0x624 - 8]; unsigned char bone_map; char p625[0x62a - 0x625]; unsigned char x62a; };
struct Pp { char p[0x188]; Sk *skeleton; Mt *bone_matrices; };
static inline Mt *mat(Pp *p) {
    if (!p->skeleton) return &D_803cc7d0;
    unsigned char i = p->skeleton->x62a;
    if (i >= p->skeleton->n) i = p->skeleton->bone_map;
    return &p->bone_matrices[i];
}
struct Actaa_RideLadon : Activity {
    int x10; Pp *target; int x18; unsigned char x1c; char p1d[0x2c - 0x1d]; V4 x2c; int x3c; unsigned char x40;
    Actaa_RideLadon(Owner *o, Pp *p); virtual void d0();
};
Actaa_RideLadon::Actaa_RideLadon(Owner *o, Pp *p) : Activity(o, 170) {
    o->f30c.b4 = 1;
    f1 = 1;
    f2 = 0;
    o->f236.b5 = 1;
    o->f234.b0 = 1;
    o->hang_time = 0;
    o->f236.b6 = 1;
    x40 = o->f239.b0 != 0;
    x3c = o->x34c;
    o->f239.b0 = 0;
    o->x34c = 2;
    target = p;
    x1c = 0;
    x18 = 0;
    {
        V4 v;
        Mt *m = mat(target);
        *(V4c *)&x2c = V4c(m->m[3], m->m[7], m->m[11], v.w);
    }
    x10 = -1;
    loop(o, 0xcd);
}
void use_d(Owner *o, Pp *p) { new Actaa_RideLadon(o, p); }
