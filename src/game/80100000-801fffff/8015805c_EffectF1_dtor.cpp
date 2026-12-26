/* EffectF1_dtor @ 8015805c  EXACT GC/2.7 -O4,s (fam-apply) - worker B_803250d4 */
/* Class table 80324f6c: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct O { virtual ~O(); };
struct B_803250d4 {    /* vtable 0x803250D4: destructor 0x801565e8, then f 0x80156560 */
    virtual ~B_803250d4() { if (owner) delete owner; }
    virtual void f();
    O *owner;
};
struct EffectF1 : B_803250d4 {
    virtual ~EffectF1();
 virtual void f(); /* 0x80158054 */
};
EffectF1::~EffectF1() {}
