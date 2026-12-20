/* 80126584 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func UpdateTargets__8BodyListFv */
//CPP
#include "match/ctx.h"

struct TargetModule;
/* a fighter in the list of all fighters */
struct Body {
    int x0;
    Body *next;
    char p8[0x104 - 8];
    TargetModule *targets;
};
struct BodyList {
    Body *first;
    void UpdateTargets();
};
extern "C" void fn_801265e4(TargetModule *);
extern "C" void fn_80129ac0(TargetModule *);
void BodyList::UpdateTargets() {
    Body *b;
    for (b = first; b; b = b->next) fn_801265e4(b->targets);
    for (b = first; b; b = b->next) fn_80129ac0(b->targets);
}
