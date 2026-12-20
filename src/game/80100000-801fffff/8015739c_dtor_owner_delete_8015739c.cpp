/* dtor_owner_delete_8015739c @ 8015739c  EXACT GC/2.7 -O4,s (fam-apply) - worker B */
//CPP
struct O { virtual ~O(); };
struct B {    /* vtable 0x803250D4: destructor 0x801565e8, then f 0x80156560 */
    virtual ~B() { if (owner) delete owner; }
    virtual void f();
    O *owner;
};
struct C : B { virtual void f(); /* 0x80157394 */ virtual ~C(); };
C::~C() {}
