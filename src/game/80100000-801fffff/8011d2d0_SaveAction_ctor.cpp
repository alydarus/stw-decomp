/* SaveAction_ctor @ 8011d2d0  EXACT GC/2.7 -O4,s (ctor-fam) - worker B */
//CPP
struct FeBase { int a, b, c; virtual ~FeBase(); FeBase() : a(0), b(0), c(0) {} };
struct SaveAction : FeBase {
    SaveAction();
    virtual ~SaveAction();
};
SaveAction::SaveAction() {
}
