/* DeleteSaveAction_ctor @ 8011595c  EXACT GC/2.7 -O4,s (ctor-fam) - worker B */
//CPP
struct FeBase { int a, b, c; virtual ~FeBase(); FeBase() : a(0), b(0), c(0) {} };
struct DeleteSaveAction : FeBase {
    DeleteSaveAction();
    virtual ~DeleteSaveAction();
};
DeleteSaveAction::DeleteSaveAction() {
}
