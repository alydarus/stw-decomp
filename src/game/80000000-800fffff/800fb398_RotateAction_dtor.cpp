/* RotateAction_dtor @ 800fb398  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80323300, written with this source; Run 80104de8. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct RotateAction : Action {
    virtual ~RotateAction();
    virtual void Run(void *, void *);
};

RotateAction::~RotateAction() {}
