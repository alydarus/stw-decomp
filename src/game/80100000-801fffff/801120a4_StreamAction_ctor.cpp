/* StreamAction_ctor @ 801120a4  EXACT GC/2.7 -O4,s (ctor-fam) - worker B */
//CPP
struct FeBase { int a, b, c; virtual ~FeBase(); FeBase() : a(0), b(0), c(0) {} };
struct StreamAction : FeBase {
    char pad10[128];
    int f90;
    StreamAction();
    virtual ~StreamAction();
};
StreamAction::StreamAction() {
    f90 = 0;
}
