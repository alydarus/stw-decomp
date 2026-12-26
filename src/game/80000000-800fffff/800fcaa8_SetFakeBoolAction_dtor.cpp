/* SetFakeBoolAction_dtor @ 800fcaa8  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80322dc8, written with this source; Run 800f53f4. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct SetFakeBoolAction : Action {
    virtual ~SetFakeBoolAction();
    virtual void Run(void *, void *);
};

SetFakeBoolAction::~SetFakeBoolAction() {}
