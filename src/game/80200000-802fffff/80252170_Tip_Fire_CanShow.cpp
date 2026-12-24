/* 80252170 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tip_Fire_CanShow */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct G {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60();
    virtual unsigned count();
};
struct GD { char p[0x239]; F8 f239; };
struct O { char p[0x14]; unsigned x14; int x18; u8 b1c; };
extern "C" G *sda_m7708;
extern "C" float sda_m8000;
extern "C" bool Tip_Fire_CanShow(O *o) {
    if (o->b1c) return false;
    {
        bool b = ((GD *)sda_m7708)->f239.a6;
        if ((bool)o->x18 != b) {
            o->x18 = b;
            if ((bool)o->x18 == true) o->x14 = 0;
        }
    }
    if (o->x18 == 0) return false;
    o->x14++;
    if (sda_m7708->count() < 50) return true;
    return (float)o->x14 > 3.0f * sda_m8000;
}
