/* __dt__18CheckRemovalActionFv @ 800f7b50  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "CHECK_REMOVAL" (802fab5c) at 8010cd80 calls 8011b024, whose 8011b374 constructor installs 80322f34 (destructor 800f7b50, Run 800f2dd4).
   Base destructor 800f5024 and deleting form 800f43c4. */
extern "C" void fn_800f43c4(void *);
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int a, int b);
    void operator delete(void *p) { fn_800f43c4(p); }
};

struct CheckRemovalAction : Action {
    virtual ~CheckRemovalAction();
    virtual void Run(int a, int b);
};

CheckRemovalAction::~CheckRemovalAction() {}
