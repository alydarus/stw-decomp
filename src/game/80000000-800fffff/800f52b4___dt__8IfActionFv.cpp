/* __dt__8IfActionFv @ 800f52b4  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "IF" at 802fa869 selects 8011f1ec at 8010c24c. Its constructor 8011f53c installs 803232c0, which pairs this destructor with 80105f60. */
extern "C" void fn_800f43c4(void *);
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int a, int b);
    void operator delete(void *p) { fn_800f43c4(p); }
};

struct IfAction : Action {
    void *x10;
    virtual ~IfAction();
    virtual void Run(int a, int b);
};

IfAction::~IfAction() {}
