/* 80217844 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Effect_80217a68Fv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
/* vtables 0x80316cc4 (base, destructor 0x800641cc) and 0x80316cd0; destructor 0x800640a4 */
struct ModelBase {
    int x0, x4;
    virtual ~ModelBase() {}
};
struct Model : ModelBase {
    int xc[18];
    virtual ~Model() {}
};
/* vtable 0x80339918, destructor 0x802179fc */
struct Model_80339918 : Model {
    char p54[0x5c - 0x54];
    virtual ~Model_80339918() {}
};
/* vtable 0x80339924 */
struct Model_80339924 : Model {
    char p54[0x5c - 0x54];
    virtual ~Model_80339924() {}
};
/* vtable 0x8033990c, destructor 0x80217990 */
struct Model_8033990C : Model {
    char p54[0x5c - 0x54];
    virtual ~Model_8033990C();
};
struct Slots_8033990C { Model_8033990C model[10]; };
struct Slots_80339918 { Model_80339918 model[10]; };
/* constructor 0x80217a68 */
struct Effect_80217a68 {
    char p0[0x50];
    Model x50, xa4;
    Model_80339918 xf8;
    Model_80339924 x154;
    char x1b0[0x1d0 - 0x1b0];
    Slots_8033990C x1d0;
    Slots_80339918 x568;
    ~Effect_80217a68();
};
Effect_80217a68::~Effect_80217a68() {}
