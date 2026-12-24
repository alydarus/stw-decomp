/* Run__11LoadQActionFii @ 800f2c1c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Run__15Action_80322f74Fii; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "LOAD_Q" (802faa95) at 8010cba8 calls 8011be14, whose 8011c164 constructor installs 80322f74 (destructor 800f9824, Run 800f2c1c).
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
void MemoryCard_LoadGameDone(int result);
void MemoryCard_LoadGame(int slot, SaveGame *, CardDone);
}
static inline void Wait(Action *action, int a, int b) {
    sda_m74e0->answer = action;
    sda_m74e0->choice = a;
    sda_m74e0->choice2 = b;
    sda_m74e0->answerDelay = 0;
    sda_m74e0->answerReady = 0;
}
struct LoadQAction : Action {
    virtual ~LoadQAction();
    Slot *slot;
    virtual void Run(int a, int b);
};
void LoadQAction::Run(int a, int b) {
    Wait(next, a, b);
    MemoryCard_LoadGame(slot->number, &D_803a7b14, MemoryCard_LoadGameDone);
}
