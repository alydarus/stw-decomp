/* Act00_FrameWait_v2_ctor @ 80012cc4 EXACT GC/2.7 -O4,s -str pool (gen_actctor) */
#include "match/ctx.h"
struct Owner;
struct Activity {
    unsigned short flags;
    Owner *owner; int id;
    virtual void d0();
    Activity(Owner *o, int i) {
        flags = __rlwimi(flags, 0, 13, 18, 18);
        flags = __rlwimi(flags, 0, 12, 19, 19);
        flags = __rlwimi(flags, 1, 11, 20, 20);
        flags = __rlwimi(flags, 0, 10, 21, 21);
        flags = __rlwimi(flags, 0, 4, 27, 27);
        owner = o; id = i;
    }
    void Init(int a0, int a1, int a2);
};
struct D_803117cc : Activity {
    virtual void d0();
    D_803117cc(Owner *o, int a, int b);
};
D_803117cc::D_803117cc(Owner *o, int a, int b) : Activity(o, 0) { Init(a, 0, b); }
