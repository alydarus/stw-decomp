/* CameraModule_ctor @ 801e1b48 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
struct CombatManager;
struct Character;
extern "C" {
void fn_801e2c84();
void fn_801e2ca4();
void fn_801e2cc4();
void fn_801e2ce4();
extern char D_80320000[]; extern char D_8031CCF0[];
}
typedef void (*FP)();
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP f0; FP z; FP f1; FP f2; FP f3; int n;
    A_8031cd00() { f0 = fn_801e2ce4; z = 0; f1 = fn_801e2cc4; f2 = fn_801e2ca4; f3 = fn_801e2c84; n = 21; } };
struct B_8031ccf0 : A_8031cd00 { int p20; int a24; CombatManager *a28; Character *a2c; int a30, a34; short s38; unsigned char c3a; int a3c, a40;
    B_8031ccf0(CombatManager *a, Character *b, int c, int d) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B_8031ccf0(); };
struct InfernusDefence : B_8031ccf0 { int a44;
    InfernusDefence(CombatManager *a, Character *b, int c, int d); virtual ~InfernusDefence(); };
InfernusDefence::InfernusDefence(CombatManager *a, Character *b, int c, int d) : B_8031ccf0(a, b, c, d) { a44 = 0; s38 = 0; }
