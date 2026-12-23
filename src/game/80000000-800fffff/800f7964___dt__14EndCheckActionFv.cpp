/* __dt__14EndCheckActionFv @ 800f7964  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "END_CHECK" (802fab6a) at 8010cddc calls 8011aca8, whose 8011aff8 constructor installs 80322f24 (destructor 800f7964, Run 800f2e38).
   Base destructor 800f5024 and deleting form 800f43c4. */
extern "C" void fn_800f43c4(void *);
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int a, int b);
    void operator delete(void *p) { fn_800f43c4(p); }
};

struct EndCheckAction : Action {
    virtual ~EndCheckAction();
    virtual void Run(int a, int b);
};

EndCheckAction::~EndCheckAction() {}
