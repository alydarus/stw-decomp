/* RotateAction_ctor @ 801182ac  EXACT GC/2.7 -O4,s (ctor-fam) - worker B */
//CPP
struct FeBase { int a, b, c; virtual ~FeBase(); FeBase() : a(0), b(0), c(0) {} };
struct RotateAction : FeBase {
    RotateAction();
    virtual ~RotateAction();
};
RotateAction::RotateAction() {
}
