/* Run__10SaveActionFii @ 800f2a24  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Run__15Action_80322fc4Fii; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "SAVE" (802faae1) at 8010c9a8 calls 8011cf80, whose 8011d2d0 constructor installs 80322fc4 (destructor 800f9de8, Run 800f2a24).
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
struct SaveGame;
struct Slot { int x0; u8 number; };
typedef void (*CardDone)(int result);
extern "C" {
extern SaveGame D_803a7b14;
void Frontend_ReadGameValues(Screen *);    /* Screen to save game */
void MemoryCard_ActionDone(int result);
void MemoryCard_SaveGame(int slot, SaveGame *, CardDone);
}
static inline void Wait(Action *action, int a, int b) {
    sda_m74e0->answer = action;
    sda_m74e0->choice = a;
    sda_m74e0->choice2 = b;
    sda_m74e0->answerDelay = 0;
    sda_m74e0->answerReady = 0;
}
struct SaveAction : Action {
    virtual ~SaveAction();
    Slot *slot;
    virtual void Run(int a, int b);
};
void SaveAction::Run(int a, int b) {
    Wait(next, a, b);
    Frontend_ReadGameValues(sda_m74e0);
    MemoryCard_SaveGame(slot->number, &D_803a7b14, MemoryCard_ActionDone);
}
