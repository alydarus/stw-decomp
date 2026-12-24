/* Run__18CheckRemovalActionFii @ 800f2dd4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Run__15Action_80322f34Fii; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "CHECK_REMOVAL" (802fab5c) at 8010cd80 calls 8011b024, whose 8011b374 constructor installs 80322f34 (destructor 800f7b50, Run 800f2dd4).
   Frontend::Update counts down answerDelay before dispatch (800ef128-178). END_CHECK sets +0xc4 at 800f2e4c to end the retry at 800f30c0. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
/* something a menu item does; next runs after it. Vtable 0x80322e58 */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int a, int b);    /* 0x800f4614 */
};
struct Screen {
    char p0[0xb8];
    Action *answer;    /* runs when the memory card is done */
    int choice, choice2;
    u8 endCheck;
    u8 answerDelay;
    u8 answerReady;
};
extern "C" Screen *sda_m74e0;
typedef void (*CardDone)(int result);
extern "C" {
void MemoryCard_CheckRemovalDone(int result);
void MemoryCard_ReadHeaders(CardDone);
}
static inline void Wait(Action *action, int a, int b) {
    sda_m74e0->answer = action;
    sda_m74e0->choice = a;
    sda_m74e0->choice2 = b;
    sda_m74e0->answerDelay = 0;
    sda_m74e0->answerReady = 0;
}
struct CheckRemovalAction : Action {
    virtual ~CheckRemovalAction();
    virtual void Run(int a, int b);
};
void CheckRemovalAction::Run(int a, int b) {
    sda_m74e0->endCheck = 0;
    Wait(next, a, b);
    MemoryCard_ReadHeaders(MemoryCard_CheckRemovalDone);
}
