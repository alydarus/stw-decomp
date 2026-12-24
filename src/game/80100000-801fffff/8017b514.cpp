/* 8017b514 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct A { virtual ~A(); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v94(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct L1 : B { int m14, m18; u8 m1c; L1() { m1c = 0; m18 = 0; m14 = 0; } virtual ~L1(); };
struct Elem_8017b4ec { char p[0x4c]; Elem_8017b4ec(); };
struct D_8032dce4;
extern D_8032dce4 *sda_m6b50;
struct D_8032dce4 : L1 {
    Elem_8017b4ec arr[6]; int x1e8, x1ec; u8 c0:1, c1:1; int x1f4;
    D_8032dce4(); virtual ~D_8032dce4();
};
D_8032dce4::D_8032dce4() {
    x1e8 = 0;
    x1ec = 0;
    c0 = 0;
    x1f4 = 0;
    sda_m6b50 = this;
    v94();
}
