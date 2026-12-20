/* 800397f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func f__1AFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
struct Obj;
struct C1 { char p[0x1a]; short h1a; };
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual Obj *vget(); char pad[0xc0 - 4]; C1 *xc0; };
extern "C" Obj *fn_8006a218(void *, int);
extern char D_8035b330[];
struct A { char p[0x54]; int x54; Obj *x58; float x5c; bool x60; void f(); };
void A::f() {
    x58 = fn_8006a218(D_8035b330, x54)->vget();
    x5c = 0.0f;
    x60 = x58->xc0->h1a <= 0;
}
