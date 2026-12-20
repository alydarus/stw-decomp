/* 801f63b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f63b8 */
//CPP
#include "match/ctx.h"

struct O { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); char p4[0x1c]; float *x20; char p24[4]; int x28; char p2c[4]; unsigned *x30; };
extern "C" char D_80303490[];
extern "C" void fn_80049b80(void *, int, char *);
extern "C" void fn_8006b7dc(void *, int, char *);
extern "C" void fn_801f63b8(O *o, unsigned *fl, const float *v) {
    int n = 0;
    int i, j;
    for (i = 0; i < 0x1a; i++) {
        if (fl[i]) n++;
    }
    fn_80049b80(&o->x20, n, D_80303490 + 0x21b);
    fn_80049b80(&o->x28, n, D_80303490 + 0x22d);
    fn_8006b7dc(&o->x30, n, D_80303490 + 0x240);
    for (j = 0, i = 0; i < 0x1a; i++) {
        if (fl[i]) {
            o->x20[j] = v[i];
            o->x30[j] = fl[i];
            j++;
        }
    }
    o->v35();
}
