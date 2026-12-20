/* Fe_ctor_801120a4 @ 801120a4  EXACT GC/2.7 -O4,s (ctor-fam) - worker B */
//CPP
struct FeBase { int a, b, c; virtual ~FeBase(); FeBase() : a(0), b(0), c(0) {} };
struct Fe_801120a4 : FeBase {
    char pad10[128];
    int f90;
    Fe_801120a4();
    virtual ~Fe_801120a4();
};
Fe_801120a4::Fe_801120a4() {
    f90 = 0;
}
