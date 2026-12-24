/* Run__16TransitionActionFii @ 800f5bf8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "TRANSITION" (802faa32) at 8010e440 calls 80116080, whose 801163d0 constructor installs 80322e48 (destructor 800f8ab0, Run 800f5bf8).
   800ef38c installs the page at MenuScreen::menu (+0xc in 800ee928) and passes the incoming r4 to its actions. 800f5c14-18 loads the page without changing r4. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int a, int b);
    void operator delete(void *);
};

struct MenuPage;
extern "C" void MenuPage_Enter(MenuPage *, int);

struct TransitionAction : Action {
    virtual ~TransitionAction();
    MenuPage *menu;
    virtual void Run(int a, int b);
};

void TransitionAction::Run(int a, int b) {
    MenuPage_Enter(menu, a);
    Action::Run(a, b);
}
