/* FocusAction_dtor @ 800fbb48  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80323370, written with this source; Run 80101d6c. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct FocusAction : Action {
    virtual ~FocusAction();
    virtual void Run(void *, void *);
};

FocusAction::~FocusAction() {}
