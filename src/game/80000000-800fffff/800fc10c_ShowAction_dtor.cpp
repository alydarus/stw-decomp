/* ShowAction_dtor @ 800fc10c  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80322e18, written with this source; Run 800f57ac. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct ShowAction : Action {
    virtual ~ShowAction();
    virtual void Run(void *, void *);
};

ShowAction::~ShowAction() {}
