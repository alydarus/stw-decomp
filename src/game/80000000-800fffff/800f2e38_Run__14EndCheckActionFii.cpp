/* Run__14EndCheckActionFPvPv @ 800f2e38  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Run__15Action_80322f24Fii; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "END_CHECK" (802fab6a) at 8010cddc calls 8011aca8, whose 8011aff8 constructor installs 80322f24 (destructor 800f7964, Run 800f2e38).
   Frontend::Update counts down answerDelay before dispatch (800ef128-178). END_CHECK sets +0xc4 at 800f2e4c to end the retry at 800f30c0. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
/* something a menu item does; next runs after it. Vtable 0x80322e58 */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *a, void *b);    /* 0x800f4614 */
};
struct Screen {
    char p0[0xb8];
    Action *answer;    /* runs when the memory card is done */
    void *choice; void *choice2;
    u8 endCheck;
    u8 answerDelay;
    u8 answerReady;
};
extern "C" Screen *sda_m74e0;
struct EndCheckAction : Action {
    virtual ~EndCheckAction();
    virtual void Run(void *a, void *b);
};
void EndCheckAction::Run(void *a, void *b) {
    sda_m74e0->endCheck = 1;
    if (sda_m74e0->answer) {
        sda_m74e0->answer = next;
        sda_m74e0->choice = a;
        sda_m74e0->choice2 = b;
    } else {
        Action::Run(a, b);
    }
}
