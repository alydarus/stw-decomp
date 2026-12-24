/* FormatCardAction_ctor @ 8011d9c8  EXACT GC/2.7 -O4,s (ctor-fam) - worker B */
//CPP
struct FeBase { int a, b, c; virtual ~FeBase(); FeBase() : a(0), b(0), c(0) {} };
struct FormatCardAction : FeBase {
    FormatCardAction();
    virtual ~FormatCardAction();
};
FormatCardAction::FormatCardAction() {
}
