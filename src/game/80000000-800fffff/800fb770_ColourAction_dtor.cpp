/* ColourAction_dtor @ 800fb770  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 803232f0, written with this source; Run 80105370. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct ColourAction : Action {
    virtual ~ColourAction();
    virtual void Run(void *, void *);
};

ColourAction::~ColourAction() {}
