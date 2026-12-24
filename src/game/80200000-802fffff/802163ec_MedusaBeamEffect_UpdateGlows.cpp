/* MedusaBeamEffect_UpdateGlows @ 802163ec  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and corrected by GPT-6.2 Astra)
   AI-generated. Ages up to `live` active flashes by 0.9 * dt; a flash reaching 1.0 is clamped and switched off
   (live--). Each active flash gets alpha 0x80, a grey tint and an identity transform moved to the burst origin,
   raised by 200 * age.
   80216464..c0 and 800ee1ec use the same writable matrix (8034c0fc) and guard (80478347).
   The slot base is formed twice (r5 = o + i*0x5c before the guard, r31 again after it), so the
   second part addresses the slot through `&flash[0] + i` (Arr operator[] alone CSEs it: 11 words). Locals declared
   rise before step (reversed: 5 REG). Constants checked: 0.9, 1.0, 0.0, 200.0, 0x80808080. */
#include "match/ctx.h"
#include "include/identity_8034c0fc.h"

template <class T, int N> struct Arr {
    T d[N];
    T &operator[](u32 i) { return d[i]; }
};
struct C4 { u8 r, g, b, a; };

struct Flash {
    C4 tint;
    char p4[4];
    Matrix44 xf;
    u8 on;
    u8 alpha;
    char p4a[2];
    f32 age;
    char p50[0x5c - 0x50];
};
struct MedusaBeamEffect {
    char p0[0x3c];
    int live;
    f32 x, y, z;
    char p4c[0x1dc - 0x4c];
    Arr<Flash, 10> flash;
};

extern "C" void MedusaBeamEffect_UpdateGlows(MedusaBeamEffect *o, f32 dt);

void MedusaBeamEffect_UpdateGlows(MedusaBeamEffect *o, f32 dt)
{
    f32 rise;
    f32 step;
    step = 0.9f * dt;
    int left = o->live;
    for (int i = 0; left != 0 && i < 10; i++) {
        if (!o->flash[i].on)
            continue;
        f32 age = o->flash[i].age;
        age = age + step;
        left--;
        o->flash[i].age = age;
        if (age >= 1.0f) {
            o->flash[i].age = 1.0f;
            o->flash[i].on = 0;
            o->live--;
        }
        o->flash[i].alpha = 0x80;
        Matrix44 m;
        m = identity_matrix();
        Flash *f = &o->flash[0] + i;
        C4 grey = { 0x80, 0x80, 0x80, 0x80 };
        f->tint = grey;
        rise = o->y;
        rise = rise + o->flash[i].age * 200.0f;
        m.e[0][3] += o->x;
        m.e[1][3] = m.e[1][3] + rise;
        m.e[2][3] += o->z;
        f->xf = m;
    }
}
