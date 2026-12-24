/* DecAction_Run @ 800f55d0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Run__9DecActionFPvPv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "DEC" (802fa9e6) at 8010c790 calls 8011dd70, whose 8011e0c0 constructor installs 80322df8 (destructor 800fc4e4, Run 800f55d0).
   801081d4 registers FakeBool at Script +0x50 and FakeInt at +0x64. The parser stores the FakeInt operand at +0x10. The value byte is at +4 (800f6514, 800f5fe0). */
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

struct DecAction : Action {
    virtual ~DecAction();
    FakeInt *target;
    virtual void Run(void *a, void *b);
};

void DecAction::Run(void *a, void *b) {
    if (target->value) {
        target->Set(target->value - 1);
    }
    Action::Run(a, b);
}
