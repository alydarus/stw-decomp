/* 80232440 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ANIM_COMPOUND_Trigger */
/* ORIGINAL READS UNSET VALUE: f31 at 80232508: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; V4() {} V4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } };
struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void f14(V4 *, int);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void f12c();
};
struct M { char p[0xc]; float xc; char p2[0xc]; float x1c; char p3[0xc]; float x2c; };
struct S {
    char p0[8]; Obj *x8; u8 xc; char pd[7]; M *x14; char p18[0x3c]; u8 x54; u8 x55; char p56[0xe];
    float x64; char p68[0xc]; float x74; char p78[0xc]; float x84; char p88[0x10]; u8 x98; char p99[0xb];
};
struct T : Obj {
    char p4[0x14]; char x18[0x4c]; u8 x64; char p65[3]; int x68; u8 x6c; char p6d[3]; int x70;
    char p74[0x24]; u8 x98; char p99[0x13]; Obj *xac;
};
extern "C" S *D_8038d280[];
extern "C" void RigidBody_Reset(S *);
extern "C" void fn_8015f5b0(void *);
extern "C" void Ent_ANIM_COMPOUND_UpdateParts(T *);
extern "C" void Ent_ANIM_COMPOUND_UpdateCollision(T *);
static inline void go(int idx) {
    float w;
    S *s = D_8038d280[0] + idx;
    RigidBody_Reset(s);
    s->x54 = 1;
    s->x55 = 1;
    fn_8015f5b0(&s->x8);
    s->xc = 1;
    if (s->x8) {
        V4 v;
        if (s->x98 == 0) {
            M *m = s->x14;
            v = V4(m->xc, m->x1c, m->x2c, w);
        } else {
            v = V4(s->x64, s->x74, s->x84, w);
        }
        s->x8->f14(&v, 0);
    }
}
extern "C" void Ent_ANIM_COMPOUND_Trigger(T *t) {
    switch (t->x98) {
    case 0:
        t->x98++;
        if (t->x64) {
            go(t->x68);
        } else {
            fn_8015f5b0(&t->xac);
            if (t->xac) t->xac->f14((V4 *)t->x18, 0);
            t->f12c();
        }
        break;
    case 2:
        t->x98++;
        if (t->x6c) {
            go(t->x70);
        } else {
            t->f12c();
        }
        break;
    }
    Ent_ANIM_COMPOUND_UpdateParts(t);
    Ent_ANIM_COMPOUND_UpdateCollision(t);
}
