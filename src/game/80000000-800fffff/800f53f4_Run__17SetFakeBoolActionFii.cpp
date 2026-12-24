/* Run__17SetFakeBoolActionFPvPv @ 800f53f4  EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "SET" (802fa86c) at 8010c3d8 calls 8011e7c8, whose 8011eb18 constructor installs 80322dc8 (destructor 800fcaa8, Run 800f53f4).
   801081d4 registers FakeBool at Script +0x50 and FakeInt at +0x64. The parser uses the same tables. The value byte is at +4 (800f6514, 800f5fe0). */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *a, void *b);
    void operator delete(void *);
};

struct FakeBool {
    char *name;
    unsigned char value;
    int key;
    virtual void Set(unsigned char);
};

struct SetFakeBoolAction : Action {
    virtual ~SetFakeBoolAction();
    FakeBool *dst;
    FakeBool *src;
    virtual void Run(void *a, void *b);
};

void SetFakeBoolAction::Run(void *a, void *b) {
    dst->value = src->value;
    Action::Run(a, b);
}
