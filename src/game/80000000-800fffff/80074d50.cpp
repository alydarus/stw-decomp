/* 80074d50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80074d50 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
struct V {
    virtual void d0();
    virtual void vC();
    virtual bool v10();
    virtual bool v14();
    virtual void v18();
    virtual int v1c();
};
struct O {
    char p0[0x40];
    V *x40;
    int x44;
    char p48[4];
    int x4c;
};
extern "C" V *fn_80074f28(O *, int);
extern "C" void fn_8007515c(O *, int);
extern "C" void fn_80075218(O *, int);
extern "C" void fn_800894e0(void);
extern "C" void fn_800894ec(void);
extern "C" void fn_8007d1b8(void *);
extern "C" void fn_8007d1b4(void *);
extern "C" void fn_80008d10(int);
extern "C" void fn_80007678(int);
extern "C" char D_80365d8c[];
extern "C" int fn_80074d50(O *o);
int fn_80074d50(O *o) {
    int last = -1;
    while (o->x4c != last) {
        last = o->x4c;
        switch (last) {
        case 0:
            o->x44++;
            o->x44 %= 16;
            o->x40 = fn_80074f28(o, o->x44 % 16);
            if (!o->x40) return 0;
            o->x4c = 1;
            break;
        case 1:
            fn_8007515c(o, o->x40->v1c());
            fn_800894e0();
            o->x40->vC();
            fn_8007d1b8(D_80365d8c);
            fn_800894ec();
            o->x4c = 2;
            break;
        case 2:
            if (!o->x40->v10()) o->x4c = 3;
            break;
        case 3:
            if (!o->x40->v14()) o->x4c = 4;
            break;
        case 4:
            fn_8007d1b4(D_80365d8c);
            o->x40->v18();
            fn_80008d10(1);
            fn_80007678(0x4000);
            fn_80075218(o, o->x40->v1c());
            o->x4c = 0;
            break;
        }
    }
    return 1;
}
