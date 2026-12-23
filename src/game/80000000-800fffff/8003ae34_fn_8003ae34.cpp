/* fn_8003ae34 @ 8003ae34  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x803144ec. Set by 8002ed34. */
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
struct Order_80314470 : Order_803145bc {
    virtual ~Order_80314470();
};
Order_80314470::~Order_80314470() {}
