/* 80043e48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_DeleteOrders */
/* Field names: order_cur, order_next, reaction_table (character_generated.h); player_input (80044474). */
//CPP
#include "match/ctx.h"

struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual ~Obj(); };
struct O { char p0[0x53c]; Obj *order_cur; Obj *x540; Obj *order_next; char p548[4]; Obj *player_input; Obj *x550; char p554[0xc]; Obj *reaction_table; };
static inline void Release(Obj *&p) {
    if (p) {
        delete p;
        p = 0;
    }
}
extern "C" void Character_DeleteOrders(O *o) {
    Release(o->x540);
    Release(o->order_next);
    Release(o->player_input);
    Release(o->reaction_table);
    Release(o->x550);
    o->order_cur = 0;
}
