/* SetFakeBoolAction_ctor @ 8011eb18  EXACT GC/2.7 -O4,s (ctor-fam) - worker B */
//CPP
struct FeBase { int a, b, c; virtual ~FeBase(); FeBase() : a(0), b(0), c(0) {} };
struct SetFakeBoolAction : FeBase {
    SetFakeBoolAction();
    virtual ~SetFakeBoolAction();
};
SetFakeBoolAction::SetFakeBoolAction() {
}
