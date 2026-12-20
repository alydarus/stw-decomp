/* 8003443c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8003443c */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
/* class not known: no vtable holds this function, so it is named after it */
struct Order_8003443c {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35();
    char p4[0x2c - 0x4];
    int x2c[6];
    char p44[0x54 - 0x44];
    int target;
    int kind;
    char p5c[0x64 - 0x5c];
    u8 x64;
};
extern "C" void fn_8003443c(Order_8003443c *o, int kind, int target) {
    o->target = target;
    o->kind = kind;
    if (o->kind == 3 || o->kind == 4 || o->kind == 0) {
        o->x64 = 1;
    } else {
        o->x2c[0] = 5;
        o->x2c[1] = 5;
        o->x2c[2] = 5;
        o->x2c[3] = 5;
        o->x2c[4] = 10;
        o->x2c[5] = 10;
    }
    o->v35();
}
