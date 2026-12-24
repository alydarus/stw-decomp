/* Run__16RebootToOsActionFii @ 800f28a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "REBOOT_TO_OS" (802faa67) at 8010e50c calls 80115988, whose 80115cd8 constructor installs 80323014 (destructor 800f7f28, Run 800f28a0). */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int a, int b);
    void operator delete(void *);
};

extern "C" void System_RebootToMenu();

struct RebootToOsAction : Action {
    virtual ~RebootToOsAction();
    virtual void Run(int a, int b);
};

void RebootToOsAction::Run(int a, int b) {
    System_RebootToMenu();
}
