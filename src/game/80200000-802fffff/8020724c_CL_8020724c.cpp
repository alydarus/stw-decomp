/* CL_8020724c @ 8020724c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
struct Sub { char p[0x77]; u8 s0:2; u8 mode:2; u8 s1:4; };
struct Ref { char p[4]; u16 h4; u16 h6; };
/* the activity slot of a character: flags, then the id at +8 (Activity in include/include/w6_types.h) */
struct Activity {
    u8 g0:1; u8 g1:1; u8 g2:1; u8 g3:1; u8 g4:1; u8 g5:1; u8 g6:1; u8 g7:1;
    u8 h0:1; u8 h1:1; u8 h2:1; u8 h3:1; u8 h4:1; u8 h5:1; u8 h6:1; u8 h7:1;
    char p2[6];
    int id;
};
struct X {
    char p0[0x233];
    u8 e0:1; u8 e1:1; u8 e2:1; u8 e3:1; u8 e4:1; u8 e5:1; u8 e6:1; u8 e7:1;
    u8 a0:1; u8 a1:1; u8 a2:1; u8 a3:1; u8 a4:1; u8 a5:1; u8 a6:1; u8 a7:1;
    char pa[3]; u8 b238; char pb[0x13];
    Activity activity;    /* Character+0x24c (include/include/w6_types.h) */
    char pd[0x5e4 - 0x258]; Ref *r5e4; unsigned m5e8;
};
struct Y {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8();  virtual Ref *v74();
    char p0[0x1c]; X *x; char p1[0x30]; u8 f0:1; u8 f1:1; u8 f2:1; u8 f3:1; u8 f4:1; u8 f5:1; u8 f6:1; u8 f7:1; char p2[3]; Ref *r58; char p3[0x28]; float f84;
};
struct Z { char p[0x310]; Sub *sub; };
extern float G434[8];
extern char D_8035B330[];
extern "C" void fn_80206254(Y *);
extern "C" void EntityManager_trigger(char *, int, X *);
extern "C" void Activities_StartExplosiveDeath(Activity *, Ref *, int, int);    /* Activities_StartExplosiveDeath */
inline void fire(Y *y, int p) {
    X *x = y->x;
    x->activity.g1 = 1; x->activity.g4 = 1; x->activity.h3 = 1;
    x = y->x;
    if (x->r5e4) { if (x->m5e8 != x->r5e4->h6) x->r5e4 = 0; }
    Activities_StartExplosiveDeath(&y->x->activity, x->r5e4, p, p);
}
void fn_8020724c(Y *y) {
    X *x;
    if (!((Z *)y->x)->sub->mode) { fn_80206254(y); return; }
    y->f84 += G434[1];
    if (y->f5 && !y->x->b238) {
        if (y->r58) EntityManager_trigger(D_8035B330, y->r58->h4, y->x);
        else { Ref *r = y->v74(); if (r) EntityManager_trigger(D_8035B330, r->h4, y->x); }
    }
    x = y->x;
    if (x->e3 && !y->f5) fire(y, 1);
    else if (x->a1) fire(y, 1);
    else if (!x->a0) {
        if (x->activity.id != 0xbf) {
            bool c;
            if (x->activity.id == 0x3d) { c = (x->activity.g2 || x->activity.g1); if (!c) goto done; }
            fire(y, 0);
        }
    }
    done:
    fn_80206254(y);
}
