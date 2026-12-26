/* RunActionsAction_dtor @ 800fa598  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80323380, written with this source; Run 80101c84. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct RunActionsAction : Action {
    virtual ~RunActionsAction();
    virtual void Run(void *, void *);
};

RunActionsAction::~RunActionsAction() {}
