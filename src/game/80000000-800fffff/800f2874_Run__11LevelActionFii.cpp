/* Run__11LevelActionFPvPv @ 800f2874  EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "LEVEL" (802fa9d2) at 8010e4a4 calls 80115d04, whose 80116054 constructor installs 80323024 (destructor 800fa784, Run 800f2874).
   800fa70c has stride 0x30. 800ef210 copies leaving (+0xa4, tested at 800ef1f0) as the level name. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *a, void *b);
    void operator delete(void *);
};

struct Frontend {
    char p0[0xa4];
    char *leaving;
};
extern "C" Frontend *sda13_m74e0;

struct LevelAction : Action {
    virtual ~LevelAction();
    char name[0x20];
    virtual void Run(void *a, void *b);
};

void LevelAction::Run(void *a, void *b) {
    sda13_m74e0->leaving = name;
    Action::Run(a, b);
}
