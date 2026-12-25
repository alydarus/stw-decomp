/* 80231288 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LEVER_CanUse */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct P {  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual bool f(); };
struct Q { char p[0xbc]; void *progress; char pc0[4]; int char_type; };
struct O { char p[0x58]; int user_kind; char p5c[4]; int once; char p64[0x7d - 0x64]; u8 busy; char p7e[2]; unsigned int uses; char p84[4]; u8 locked; };
extern "C" u8 Entity_is_enabled_with_parents(O *);
extern "C" u8 PlayerProgress_GetKeys(void *);
extern "C" u8 CanUse__9Ent_LEVERFPv(O *o, P *p) {
    if (!Entity_is_enabled_with_parents(o)) return 0;
    if (o->busy) return 0;
    switch (o->user_kind) {
    case 1:
        if (o->locked && p->f() && !PlayerProgress_GetKeys(((Q *)p)->progress)) return 0;
        break;
    case 2:
        if (o->locked && ((Q *)p)->char_type != 0xe) return 0;
        break;
    case 0: break;
    }
    if (o->once == 1 && o->uses >= 1) return 0;
    return 1;
}
