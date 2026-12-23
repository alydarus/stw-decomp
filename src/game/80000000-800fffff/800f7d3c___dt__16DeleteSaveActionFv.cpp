/* __dt__16DeleteSaveActionFv @ 800f7d3c  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "DELETE_SAVE" (802faafe) at 8010e54c calls 8011560c, whose 8011595c constructor installs 80323004 (destructor 800f7d3c, Run 800f28c0).
   Base destructor 800f5024 and deleting form 800f43c4. */
extern "C" void fn_800f43c4(void *);
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int a, int b);
    void operator delete(void *p) { fn_800f43c4(p); }
};

struct DeleteSaveAction : Action {
    virtual ~DeleteSaveAction();
    virtual void Run(int a, int b);
};

DeleteSaveAction::~DeleteSaveAction() {}
