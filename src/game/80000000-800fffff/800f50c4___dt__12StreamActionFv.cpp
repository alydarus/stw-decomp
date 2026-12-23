/* __dt__12StreamActionFv @ 800f50c4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Action_80322f04Fv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "STREAM" (802fab55) at 8010e130 calls 80116ac8, whose 801120a4 constructor installs 80322f04 (destructor 800f50c4, Run 800f3590).
   800f335c passes +0x90 to 8018383c as the Effect list head for STREAM (+0x548), SPEAK (+0x534) and PLAY (+0x520). */
//CPP
#include "match/ctx.h"
extern "C" void fn_800f43c4(void *);

/* something a menu item does; next runs after it. Vtable 0x80322e58 */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();                /* 0x800f5024 */
    virtual void Run(int a, int b);    /* 0x800f4614 */
    void operator delete(void *p) { fn_800f43c4(p); }
};
struct Effect {
    virtual ~Effect();
};
struct StreamAction : Action {
    char name[0x80];
    Effect *effects;
    virtual ~StreamAction();
    virtual void Run(int a, int b);    /* 0x800f3590 */
};
StreamAction::~StreamAction() {
    if (effects) {
        delete effects;
        effects = 0;
    }
}
