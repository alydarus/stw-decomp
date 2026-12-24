/* Run__16SetFakeIntActionFPvPv @ 800f5424  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800f5424; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "SET" (802fa86c) at 8010c420 calls 8011e468, whose 80112134 constructor installs 80322dd8 (destructor 800fc8bc, Run 800f5424).
   801081d4 registers FakeBool at Script +0x50 and FakeInt at +0x64. The parser uses the same tables. The value byte is at +4 (800f6514, 800f5fe0). The operation indexes +, -, *, / at 8032327c. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *a, void *b);
    void operator delete(void *);
};

struct FakeInt {
    char *name;
    unsigned char value;
    int key;
    virtual void Set(unsigned char);
};

struct SetFakeIntAction : Action {
    virtual ~SetFakeIntAction();
    FakeInt *dst;
    FakeInt *left;
    FakeInt *right;
    int op;
    virtual void Run(void *a, void *b);
};

void SetFakeIntAction::Run(void *a, void *b) {
    if (right) {
        switch (op) {
        case 0:
            dst->Set(left->value + right->value);
            break;
        case 1:
            dst->Set(left->value - right->value);
            break;
        case 2:
            dst->Set(left->value * right->value);
            break;
        case 3:
            dst->Set(left->value / right->value);
            break;
        }
    } else {
        dst->Set(left->value);
    }
    Action::Run(a, b);
}
