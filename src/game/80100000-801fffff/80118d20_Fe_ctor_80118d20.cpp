/* Fe_ctor_80118d20 @ 80118d20  EXACT GC/2.7 -O4,s (ctor-fam) - worker B */
//CPP
struct FeBase { int a, b, c; virtual ~FeBase(); FeBase() : a(0), b(0), c(0) {} };
struct Fe_80118d20 : FeBase {
    Fe_80118d20();
    virtual ~Fe_80118d20();
};
Fe_80118d20::Fe_80118d20() {
}
