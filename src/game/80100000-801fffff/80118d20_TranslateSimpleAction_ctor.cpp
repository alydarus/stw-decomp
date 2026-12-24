/* TranslateSimpleAction_ctor @ 80118d20  EXACT GC/2.7 -O4,s (ctor-fam) - worker B */
//CPP
struct FeBase { int a, b, c; virtual ~FeBase(); FeBase() : a(0), b(0), c(0) {} };
struct TranslateSimpleAction : FeBase {
    TranslateSimpleAction();
    virtual ~TranslateSimpleAction();
};
TranslateSimpleAction::TranslateSimpleAction() {
}
