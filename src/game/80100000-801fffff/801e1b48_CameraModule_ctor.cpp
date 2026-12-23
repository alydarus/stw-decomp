/* CameraModule_ctor @ 801e1b48 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* constructor of the melee module of Infernus: 800e55f4 builds it for the module set INFERNUS */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

extern "C" {
void fn_801e2c84();
void fn_801e2ca4();
void fn_801e2cc4();
void fn_801e2ce4();
}
typedef void (*FP)();
/* Module base (vtable 8031cd00) and combat-module base (8031ccf0) as in match/combat_module.h, with their constructors */
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP update; FP xc; FP act; FP stop; FP x18; int id;
    A_8031cd00() { update = fn_801e2ce4; xc = 0; act = fn_801e2cc4; stop = fn_801e2ca4; x18 = fn_801e2c84; id = 21; } };
struct B_8031ccf0 : A_8031cd00 { int alt_id; int a24; CombatManager *manager; AIChar *host; TargetModule *navigator; SteeringHelper *steering; short priority; unsigned char c3a; AIChar *target; int a40;
    B_8031ccf0(CombatManager *a, AIChar *b, TargetModule *c, SteeringHelper *d) { a24 = 0; manager = a; host = b; navigator = c; steering = d; c3a = 1; target = 0; a40 = 0; priority = 0; } virtual ~B_8031ccf0(); };
struct C_80331754 : B_8031ccf0 { int state;
    C_80331754(CombatManager *a, AIChar *b, TargetModule *c, SteeringHelper *d); virtual ~C_80331754(); };
C_80331754::C_80331754(CombatManager *a, AIChar *b, TargetModule *c, SteeringHelper *d) : B_8031ccf0(a, b, c, d) { state = 0; priority = 0; }
