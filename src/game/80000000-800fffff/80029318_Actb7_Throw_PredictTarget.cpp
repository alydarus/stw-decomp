/* 80029318 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actb7_Throw_PredictTarget */
/* Field names: victim, victim_uid: the character that is held (checked in the destructor 80027898); throw_target: what it is thrown at (80029318);
   saved_health_mode: 80027f74 keeps the mode of the victim, 80028d90 puts it back; clip: the hold animation that plays */
/* Field names: bone_matrices, skeleton (character_generated.h); bone_map (skeleton_generated.h). */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3 operator-(const V3 &o) const { return V3(x - o.x, y - o.y, z - o.z); }
    V3 operator+(const V3 &o) const { return V3(x + o.x, y + o.y, z + o.z); }
    V3 operator*(const f32 &k) const { return V3(x * k, y * k, z * k); } };
struct V4 { f32 x, y, z, w; V4() {} V4(const V3 &v) : x(v.x), y(v.y), z(v.z) {} };
#define SHARED_OWN_V3
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct Mt { f32 m[3][4]; char pad[0x10]; };
struct Bn { int x0; int x4; char p8[0x624 - 8]; u8 bone_map[0x24]; };
struct Sk { char p[0x188]; Bn *skeleton; Mt *bone_matrices; };
struct Cam {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual V3 *pos();
    virtual V3 *tgt();
    virtual void w38();
    virtual void w39();
    virtual void w40();
    virtual void w41();
    virtual Sk *skel();
};
struct T { ActivityData base; char p10[0x18 - 0x10]; Character *victim; char p1c[0x4c - 0x1c]; Cam *throw_target; };
extern "C" Mt D_8034de30;
extern "C" f32 sda_m8000;
static inline Mt *getm(Sk *q, Bn *t, int c) {
    u8 idx;
    if (t == 0) return &D_8034de30;
    idx = (signed char)c;
    if ((signed char)c < 0x23) idx = t->bone_map[(signed char)c];
    if (idx >= t->x4) idx = t->bone_map[0];
    return &q->bone_matrices[idx];
}
extern "C" void Actb7_Throw_PredictTarget(T *t, V4 *out, V3 *p) {
    V3 pos;
    if (t->throw_target->skel()) {
        Sk *k = t->throw_target->skel();
        Mt *m = getm(k, k->skeleton, 0);
        pos = V3(m->m[0][3], m->m[1][3], m->m[2][3]);
    } else {
        V3 *q = t->throw_target->pos();
        pos = V3(q->x, q->y, q->z);
    }
    V3 dir = (*t->throw_target->pos() - *t->throw_target->tgt()) * sda_m8000;
    V3 e = (*(V3 *)&t->victim->pos) - *t->throw_target->pos();
    f32 s = My_sqrtf(e.x * e.x + e.y * e.y + e.z * e.z) / p->z;
    dir.x *= s;
    dir.y *= s;
    dir.z *= s;
    *out = V4(pos + dir);
}
