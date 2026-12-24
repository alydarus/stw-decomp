/* Order_Death_dtor @ 80049cc0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80338960. Set by 80206180, 80206898 and other constructors. */
/* class table 0x80316cf0 */
struct EntityInterface {
    virtual ~EntityInterface() { x8 = 0; xc = 0; }
    int x4, x8, xc;
    void operator delete(void *) {}    /* the DOL has no delete test */
};
/* class table 0x80311d24 */
struct Order : EntityInterface {
    virtual ~Order() {}
};
/* class table 0x803145bc */
struct CharacterOrder : Order {
    virtual ~CharacterOrder() {}
};
struct Order_Death : CharacterOrder {
    virtual ~Order_Death();
};
Order_Death::~Order_Death() {}
