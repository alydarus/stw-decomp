/* SetFakeIntAction_dtor @ 800fc8bc  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80322dd8, written with this source; Run 800f5424. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct SetFakeIntAction : Action {
    virtual ~SetFakeIntAction();
    virtual void Run(void *, void *);
};

SetFakeIntAction::~SetFakeIntAction() {}
