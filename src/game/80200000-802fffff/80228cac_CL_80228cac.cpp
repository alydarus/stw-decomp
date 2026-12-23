/* CL_80228cac @ 80228cac  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct Entity_8033AA88 { /* Entity layout: 29 functions come before the destructor (+7c); up to +128 as vtable 0x8031B858, the slots after it belong to a class between Entity_8033AA88 and D that is not known yet (the tables of S1 and S2 follow them, so they are not new in D; 80228be8 and 80228cac install no table for it); f_<address> is the function the table of D, 0x8033A7A4, holds there */
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual ~Entity_8033AA88(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void f_8022a018(); virtual void f_802293b0(); virtual void f_802293fc(); virtual void f_80229404(); virtual void f_8022a058(); virtual void f_8022a05c(); virtual void f_8022940c(); virtual void f_8022947c(); virtual void f_802294cc(); virtual void f_8022955c(); virtual void f_8005eee8(); virtual void f_8022a020(); virtual void f_8003b12c(); virtual void f_80059018(); char data[0x38]; };
/* the interfaces at +0x3c and +0x40; their own tables 8033a94c and 8033a940 are all 0 (pure) */
struct S1 { virtual void p0() = 0; virtual void p1() = 0; virtual void p2() = 0; virtual void p3() = 0; };
struct S2 { virtual void q0() = 0; };
struct Obj { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7(); virtual void o8(); virtual void o9(); virtual void o10(); virtual void o11(); virtual void o12(); virtual void o13(); virtual void o14(); virtual void o15(); virtual void o16(); virtual void o17(); virtual void o18(); virtual void o19(); virtual void o20(); virtual void o21(); virtual void o22(); virtual void o23(); virtual void o24(); virtual void o25(); virtual void o26(); virtual void o27(); virtual void o28(); virtual ~Obj() {} };
extern "C" void fn_80268d78(void *);
struct D_80228cac : Entity_8033AA88, S1, S2 { char pad[0xb4]; Obj *mf8; char pad2[8]; void *m104; virtual ~D_80228cac();
    virtual void v2(); /* 0x802295ec */ virtual void v3(); /* 0x8022969c */ virtual void v4(); /* 0x802296dc */
    virtual void v5(); /* 0x80229a0c */ virtual void v6(); /* 0x80229a2c */ virtual void v10(); /* 0x80229a60 */
    virtual void v31(); /* 0x802295e8 */ virtual void v32(); /* 0x80229af4 */ virtual void v33(); /* 0x80229b2c */
    virtual void v35(); /* 0x8022a030 */ virtual void v37(); /* 0x8022a040 */ virtual void v39(); /* 0x8022a028 */
    virtual void v40(); /* 0x8022a038 */ virtual void v42(); /* 0x8022a060 */ virtual void v60(); /* 0x80072e3c */
    virtual void v62(); /* 0x80229a8c */ virtual void v63(); /* 0x80229ab8 */ virtual void v69(); /* 0x80229800 */
    virtual void v70(); /* 0x80229938 */ virtual void v71(); /* 0x802299c8 */
    /* reached through the this-adjusting stubs 8022a008, 8022a000, 80229ff8, 80229ff0 and 8022a010 */
    virtual void p0(); /* 0x80229570 */ virtual void p1(); /* 0x8022a050 */ virtual void p2(); /* 0x8022a04c */ virtual void p3(); /* 0x8022a048 */
    virtual void q0(); /* 0x80229214 */ };
D_80228cac::~D_80228cac() {
    if (mf8) { delete mf8; mf8 = 0; }
    if (m104) { fn_80268d78(m104); m104 = 0; }
}
