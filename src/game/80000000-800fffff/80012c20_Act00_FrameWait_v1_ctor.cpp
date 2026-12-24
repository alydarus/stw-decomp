/* Act00_FrameWait_v1_ctor @ 80012c20 EXACT GC/2.7 -O4,s -str pool (gen_actctor) */
#include "match/ctx.h"
struct Character;
struct Activity {
    unsigned short flags;
    Character *owner; int id;
    virtual void d0();
    Activity(Character *o, int i) {
        flags = __rlwimi(flags, 0, 13, 18, 18);
        flags = __rlwimi(flags, 0, 12, 19, 19);
        flags = __rlwimi(flags, 1, 11, 20, 20);
        flags = __rlwimi(flags, 0, 10, 21, 21);
        flags = __rlwimi(flags, 0, 4, 27, 27);
        owner = o; id = i;
    }
    void Init(int a0, int a1, u8 a2);
};
struct D_803117cc : Activity {
    virtual void d0();
    D_803117cc(Character *o, int a, int b);
};
D_803117cc::D_803117cc(Character *o, int a, int b) : Activity(o, 0) { Init(a, b, 0); }

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags.all) && AT(Activity, owner, Shared_ActivityData, owner) && AT(Activity, id, Shared_ActivityData, id));
