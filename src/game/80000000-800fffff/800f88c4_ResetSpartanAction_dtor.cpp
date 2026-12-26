/* ResetSpartanAction_dtor @ 800f88c4  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80323034, written with this source; Run 800f27f8. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct ResetSpartanAction : Action {
    virtual ~ResetSpartanAction();
    virtual void Run(void *, void *);
};

ResetSpartanAction::~ResetSpartanAction() {}
