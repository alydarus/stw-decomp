/* Fe_ctor_80112134 @ 80112134  EXACT GC/2.7 -O4,s (ctor-fam) - worker B */
//CPP
struct FeBase { int a, b, c; virtual ~FeBase(); FeBase() : a(0), b(0), c(0) {} };
struct Fe_80112134 : FeBase {
    char pad10[8];
    int f18;
    Fe_80112134();
    virtual ~Fe_80112134();
};
Fe_80112134::Fe_80112134() {
    f18 = 0;
}
