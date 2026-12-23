/* __dt__16RebootToOsActionFv @ 800f7f28  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "REBOOT_TO_OS" (802faa67) at 8010e50c calls 80115988, whose 80115cd8 constructor installs 80323014 (destructor 800f7f28, Run 800f28a0).
   Base destructor 800f5024 and deleting form 800f43c4. */
extern "C" void fn_800f43c4(void *);
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int a, int b);
    void operator delete(void *p) { fn_800f43c4(p); }
};

struct RebootToOsAction : Action {
    virtual ~RebootToOsAction();
    virtual void Run(int a, int b);
};

RebootToOsAction::~RebootToOsAction() {}
