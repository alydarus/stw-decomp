/* 8004d584 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeMissileHitObject; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   char_type: include/include/character_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct X {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void *f36();
    virtual void t37();
    virtual void t38();
    virtual void t39();
    virtual void t40();
    virtual void t41();
    virtual void t42();
    virtual void t43();
    virtual void t44();
    virtual void t45();
    virtual void *f46();
};
struct F { u8 a : 1, b : 1, c : 1, d : 1, e : 4; };
extern "C" u32 Character_TakeMissileHit(Character *, void *, void *, X *, int, void *, int, int, F *, float);
extern "C" u32 Character_TakeMissileHitObject(Character *o, float f, X *x, int a, int b, int c) {
    void *r = o->char_type == 0 ? x->f46() : 0;
    F fl;
    fl.a = 0;
    fl.b = 0;
    fl.c = 0;
    fl.d = 0;
    return Character_TakeMissileHit(o, x->f36(), 0, x, a, r, b, c, &fl, f);
}
