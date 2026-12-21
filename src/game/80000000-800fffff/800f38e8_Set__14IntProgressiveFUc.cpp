/* Set__14IntProgressiveFUc @ 800f38e8  EXACT GC/2.7 -O4,s -str pool (worker H3); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "int_progressive" (802fa83f) selects MenuScreen +0x118 at 80109510. 800f3ac8 constructs it with 800fee04, which sets vtable 80322e8c. FakeInt::Set is 800f501c. */
struct FakeInt {
    char *name;
    unsigned char value;
    int key;
    virtual void Set(unsigned char);
};

extern "C" void fn_80005ca0(int);

struct IntProgressive : FakeInt {
    virtual void Set(unsigned char v);
};

void IntProgressive::Set(unsigned char v) {
    switch (v) {
    case 0:
        fn_80005ca0(0);
        break;
    case 1:
        fn_80005ca0(1);
        break;
    }
    FakeInt::Set(v);
}
