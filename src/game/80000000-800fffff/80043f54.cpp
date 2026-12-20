/* 80043f54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func f__1TFv */
//CPP
#include "match/ctx.h"

typedef signed char s8;
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void vkill();
    char p[0x20 - 4]; int x20;
};
extern "C" void fn_80049b60(void *);
extern "C" void fn_800e52e8(void *, int);
struct T {
    char p[0x530]; s8 x530; char p531[3]; Obj **x534; char p538[0x10]; void *x548;
    void f();
};
void T::f() {
    unsigned i;
    for (i = 0; i < x530; i++) {
        x534[i]->x20 = 0;
        x534[i]->vkill();
    }
    fn_80049b60(&x534);
    x530 = 0;
    if (x548) {
        fn_800e52e8(x548, 1);
        x548 = 0;
    }
}
