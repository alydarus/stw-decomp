/* ReadMemoryCardQAction_ctor @ 8011c85c  EXACT GC/2.7 -O4,s (ctor-fam) - worker B */
//CPP
struct FeBase { int a, b, c; virtual ~FeBase(); FeBase() : a(0), b(0), c(0) {} };
struct ReadMemoryCardQAction : FeBase {
    ReadMemoryCardQAction();
    virtual ~ReadMemoryCardQAction();
};
ReadMemoryCardQAction::ReadMemoryCardQAction() {
}
