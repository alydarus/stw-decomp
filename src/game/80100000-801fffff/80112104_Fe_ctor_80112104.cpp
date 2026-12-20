/* Fe_ctor_80112104 @ 80112104  EXACT GC/2.7 -O4,s (ctor-fam) - worker B */
//CPP
struct FeBase { int a, b, c; virtual ~FeBase(); FeBase() : a(0), b(0), c(0) {} };
struct Fe_80112104 : FeBase {
    char pad10[128];
    int f90;
    Fe_80112104();
    virtual ~Fe_80112104();
};
Fe_80112104::Fe_80112104() {
    f90 = 0;
}
