/* 8005c690 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005c690 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct E { char p[0xc4]; int xc4; char pc8[0x239 - 0xc8]; F8 x239; char p23a[0x248 - 0x23a]; E *x248; char p24c[0x604 - 0x24c]; E *x604; E *x608; char p60c[0xea0 - 0x60c]; };
struct E;
struct W { char p[0x50];
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void f17(E *);
};
struct O { char p[8]; E *x8; char pc[0xa8 - 0xc]; W *xa8[(0x4a4 - 0xa8) / 4]; short x4a4; u16 x4a6; char p4a8[0x4ae - 0x4a8]; u16 x4ae; char p4b0[0x4b8 - 0x4b0]; E *x4b8; E *x4bc; int x4c0; E *x4c4; E **x4c8; };
extern "C" {
extern char D_803c8678[];
void fn_800456fc(E *);
void fn_801bd950(char *, E *);
void fn_8005c690(O *o);
}
void fn_8005c690(O *o) {
    E *e = o->x4c4;
    while (e) {
        E *n = e->x248;
        int k;
        o->x4a4--;
        k = e->xc4;
        fn_800456fc(e);
        fn_801bd950(D_803c8678, e);
        if (!e->x239.a2) o->x4ae--;
        o->xa8[k]->f17(e);
        if ((unsigned)(e - o->x8) >= o->x4a6) {
            if (o->x4b8 == 0) {
                o->x4bc = e;
                o->x4b8 = e;
                e->x608 = 0;
                e->x604 = 0;
            } else {
                o->x4bc->x608 = e;
                e->x604 = o->x4bc;
                e->x608 = 0;
                o->x4bc = e;
            }
            o->x4c0++;
        }
        e->x239.a2 = 0;
        e = n;
    }
    o->x4c8 = &o->x4c4;
    o->x4c4 = 0;
}
