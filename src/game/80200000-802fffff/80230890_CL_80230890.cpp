/* CL_80230890 @ 80230890  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct B { virtual void f(); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); short a, b; int c, d; int e; virtual ~B() { c = 0; d = 0; } virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68() = 0; virtual void v69(); virtual void v70(); };
struct L : B { int l10, l14, l18; virtual ~L() {} };
struct S1 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); };
struct S2 { virtual void q0(); };
struct Obj { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7(); virtual void o8(); virtual void o9(); virtual void o10(); virtual void o11(); virtual void o12(); virtual void o13(); virtual void o14(); virtual void o15(); virtual void o16(); virtual void o17(); virtual void o18(); virtual void o19(); virtual void o20(); virtual void o21(); virtual void o22(); virtual void o23(); virtual void o24(); virtual void o25(); virtual void o26(); virtual void o27(); virtual void o28(); virtual ~Obj() {} };
struct Obj0 { virtual ~Obj0() {} };
struct D_8033bbdc : L, S1, S2 { Obj *m28; char pad[0x64]; Obj0 *m90; virtual void v1(); /* 0x80230c90 */ virtual void v3(); /* 0x80230cb8 */ virtual void v10(); /* 0x80230ddc */ virtual ~D_8033bbdc(); };
D_8033bbdc::~D_8033bbdc() {
    if (m28) { delete m28; m28 = 0; }
    if (m90) { delete m90; m90 = 0; }
}
