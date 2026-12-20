/* Fe_ctor_80117838 @ 80117838  EXACT GC/2.7 -O4,s (ctor-fam) - worker B */
//CPP
struct FeBase { int a, b, c; virtual ~FeBase(); FeBase() : a(0), b(0), c(0) {} };
struct Fe_80117838 : FeBase {
    Fe_80117838();
    virtual ~Fe_80117838();
};
Fe_80117838::Fe_80117838() {
}
