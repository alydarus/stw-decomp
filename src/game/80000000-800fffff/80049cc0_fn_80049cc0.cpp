/* fn_80049cc0 @ 80049cc0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80338960. Set by 80206180, 80206898 and other constructors. */
/* class table 0x80316cf0 */
struct Entity {
    virtual ~Entity() { x8 = 0; xc = 0; }
    int x4, x8, xc;
    void operator delete(void *) {}    /* the DOL has no delete test */
};
/* class table 0x80311d24 */
struct Order : Entity {
    virtual ~Order() {}
};
/* class table 0x803145bc */
struct Order_803145bc : Order {
    virtual ~Order_803145bc() {}
};
struct Order_803388e4 : Order_803145bc {
    virtual ~Order_803388e4();
};
Order_803388e4::~Order_803388e4() {}
