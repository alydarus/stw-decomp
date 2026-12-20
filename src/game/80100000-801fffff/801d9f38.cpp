/* 801d9f38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d9f38 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct R { char p[6]; u16 h6; char q[0x31a - 8]; short h31a; char r[0x352 - 0x31c]; u8 a : 1, b : 1, c : 1, d : 5; };
struct V {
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
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual R *f();
};
struct E { char p[8]; int x8; };
struct P { char p[0x24c]; E e; char q[0x5c0 - 0x258]; R *x5c0; int x5c4; char r[0x5d0 - 0x5c8]; u8 z0 : 1, z1 : 7; };
struct O { char p[0x20]; P *x20; char q[0x58 - 0x24]; V *x58; };
extern "C" void fn_80022344(void *, V *, float);
extern "C" void fn_80022284(void *);
extern "C" void fn_8002ebcc(O *);
extern "C" void fn_800222e4(void *);
static inline u8 chk(R *r) {
    u8 ok = 0;
    if (r->b && r->c) ok = 1;
    return ok;
}
extern "C" void fn_801d9f38(O *o) {
    R *r = o->x58->f();
    P *p = o->x20;
    E *e;
    p->z0 = 1;
    p->x5c0 = r;
    if (r) p->x5c4 = r->h6;
    p = o->x20;
    e = &p->e;
    switch (e->x8) {
    case 0x5e:
        if (r) {
            if (r->h31a == 0) break;
            if (!chk(r)) break;
        }
        fn_80022344(e, o->x58, 0.0f);
        break;
    case 0x5f:
        fn_80022284(e);
        fn_8002ebcc(o);
        break;
    default:
        fn_800222e4(e);
        break;
    }
}
