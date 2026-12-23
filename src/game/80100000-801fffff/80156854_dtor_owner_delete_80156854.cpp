/* dtor_owner_delete_80156854 @ 80156854  EXACT GC/2.7 -O4,s (fam-apply) - worker B_803250d4 */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct O { virtual ~O(); };
struct B_803250d4 {    /* vtable 0x803250D4: destructor 0x801565e8, then f 0x80156560 */
    virtual ~B_803250d4() { if (owner) delete owner; }
    virtual void f();
    O *owner;
};
struct C_8032500c : B_803250d4 { virtual void f(); /* 0x80157cc0 */ virtual ~C_8032500c(); };
C_8032500c::~C_8032500c() {}
