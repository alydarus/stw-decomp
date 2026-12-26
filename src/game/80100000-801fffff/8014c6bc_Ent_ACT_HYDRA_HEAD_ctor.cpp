/* 8014c6bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_HYDRA_HEAD_ctor */
//CPP
#include "match/ctx.h"

typedef signed char s8;
typedef unsigned char u8;
extern "C" char __vt__18Ent_ACT_HYDRA_HEAD[];
extern "C" char __ct__4Vec4Fv[];
extern "C" void __ct__14CharacterOrderFii(char *, int, int);
extern "C" void __construct_array(char *, char *, void *, int, int);
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();  virtual void f(); };
struct V { float x, y, z; float pad; };
struct O { void *vt; char p[0x88]; V v[0x28]; float f[0x28]; u8 b[0x28]; };
extern "C" float sda2_m5dc0;
extern "C" { extern const float sda2_m5db8 = 1.0f; }
static inline O *body(O *o, int zi) {
    s8 i;
    int z;
    float a, c;
    __ct__14CharacterOrderFii((char *)o, 0x39, 0);
    o->vt = (void *)__vt__18Ent_ACT_HYDRA_HEAD;
    __construct_array((char *)o->v, __ct__4Vec4Fv, 0, 0x10, 0x28);
    i = zi;
    a = sda2_m5dc0;
    c = sda2_m5db8;
    z = i;
    for (; i < 0x28; i++) {
        o->v[i].x = a;
        o->v[i].y = a;
        o->v[i].z = a;
        o->b[i] = z;
        o->f[i] = c;
    }
    ((W *)o)->f();
    return o;
}
extern "C" O *Ent_ACT_HYDRA_HEAD_ctor(O *o) { return body(o, 0); }
