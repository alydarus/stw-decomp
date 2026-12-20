/* 8013c8f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func upd__1OFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct P { char p[0xd0]; u32 xd0; u32 xd4; char pd8[5]; u8 xdd; char pde[0x118 - 0xde]; float x118; };
struct O {
    virtual void s0(); virtual void s1(); virtual u8 ready(); virtual void *pick(); virtual u8 alive();
    char p4[0x28 - 4]; P *x28; char p2c[0x38 - 0x2c]; short x38; char p3a[2]; void *x3c; char p40[0xa8 - 0x40]; int xa8; float xac; void *xb0; float xb4; char pb8[4]; short xbc;
    void upd();
};
extern "C" void fn_8013caa8(O *);
extern "C" void fn_80136abc(O *);
extern "C" void fn_8013d894(O *, int);
static inline signed char key(P *p, u32 m) {
    p->xd4 = m;
    return (p->xd0 & m) ? p->xdd : 0;
}
void O::upd() {
    if (key(x28, 4)) fn_8013caa8(this);
    if (xb4 > 0.0f) xb4 = xb4 - x28->x118;
    if (xb0 && !alive()) xb0 = 0;
    if (key(x28, 0x040ba23a)) fn_80136abc(this);
    if (xa8 <= 2) {
        if (xb0 == 0) {
            xac = xac - x28->x118;
            if (ready()) {
                xb0 = pick();
                if (xb0) fn_8013d894(this, 6);
            }
        } else if (ready()) {
            fn_8013d894(this, 6);
        }
    } else if (xb0 == 0) {
        fn_8013d894(this, 0);
    }
    if (x3c) x38 = xbc;
}
