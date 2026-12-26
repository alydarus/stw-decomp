/* ResetPosAction_dtor @ 800f8114  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 803232d0, written with this source; Run 80105cb8. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct ResetPosAction : Action {
    virtual ~ResetPosAction();
    virtual void Run(void *, void *);
};

ResetPosAction::~ResetPosAction() {}
