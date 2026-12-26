/* ResizeAction_dtor @ 800fb584  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80323320, written with this source; Run 80103cd8. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct ResizeAction : Action {
    virtual ~ResizeAction();
    virtual void Run(void *, void *);
};

ResizeAction::~ResizeAction() {}
