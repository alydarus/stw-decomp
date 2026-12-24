/* SetFakeIntAction_ctor @ 80112134  EXACT GC/2.7 -O4,s (ctor-fam) - worker B */
//CPP
struct FeBase { int a, b, c; virtual ~FeBase(); FeBase() : a(0), b(0), c(0) {} };
struct SetFakeIntAction : FeBase {
    char pad10[8];
    int f18;
    SetFakeIntAction();
    virtual ~SetFakeIntAction();
};
SetFakeIntAction::SetFakeIntAction() {
    f18 = 0;
}
