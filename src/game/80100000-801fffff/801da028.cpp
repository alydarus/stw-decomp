/* 801da028 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801da028 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct P { char p[6]; u16 h6; char p8[0x31a - 8]; short h31a; char p31c[0x352 - 0x31c]; struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } f352; };
struct S {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual P *v42(); };
struct C { char p[8]; int x8; };
struct Q { char p[0x24c]; C x24c; char p258[0x5c0 - 0x258]; P *x5c0; unsigned x5c4; char p5c8[8]; struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } f5d0; };
struct O { char p[0x20]; Q *x20; char p24[0x58 - 0x24]; S *x58; };
extern "C" float sda2_m4c00;
extern "C" void fn_8002220c(C *, S *, float);
extern "C" void fn_8002214c(C *);
extern "C" void fn_800221ac(C *);
extern "C" void fn_8002ebcc(O *);
extern "C" void fn_801da028(O *o) {
    P *p = o->x58->v42();
    if (p) {
        Q *q = o->x20;
        q->f5d0.a = 1;
        q->x5c0 = p;
        if (p) q->x5c4 = p->h6;
    }
    {
        Q *q = o->x20;
        C *c = &q->x24c;
        switch (c->x8) {
        case 0x5b:
            if (p) {
                u8 ok;
                if (p->h31a == 0) break;
                ok = 0;
                if (p->f352.b && p->f352.c) ok = 1;
                if (!ok) break;
            }
            fn_8002220c(c, o->x58, sda2_m4c00);
            break;
        case 0x5c:
            fn_8002214c(c);
            fn_8002ebcc(o);
            break;
        default:
            fn_800221ac(c);
            break;
        }
    }
}
