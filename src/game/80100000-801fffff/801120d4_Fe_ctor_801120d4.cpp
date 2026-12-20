/* Fe_ctor_801120d4 @ 801120d4  EXACT GC/2.7 -O4,s (ctor-fam) - worker B */
//CPP
struct FeBase { int a, b, c; virtual ~FeBase(); FeBase() : a(0), b(0), c(0) {} };
struct Fe_801120d4 : FeBase {
    char pad10[128];
    int f90;
    Fe_801120d4();
    virtual ~Fe_801120d4();
};
Fe_801120d4::Fe_801120d4() {
    f90 = 0;
}
