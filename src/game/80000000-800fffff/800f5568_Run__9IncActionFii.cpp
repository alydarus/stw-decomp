/* Run__9IncActionFPvPv @ 800f5568  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800f5568; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "INC" (802fa9e2) at 8010c6c0 calls 8011e0ec, whose 8011e43c constructor installs 80322de8 (destructor 800fc6d0, Run 800f5568).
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

struct IncAction : Action {
    virtual ~IncAction();
    FakeInt *target;
    virtual void Run(void *a, void *b);
};

void IncAction::Run(void *a, void *b) {
    if (target->value < 255) {
        target->Set(target->value + 1);
    }
    Action::Run(a, b);
}
