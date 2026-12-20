/* timer_expire_or_clear @ 801d11d8  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct O {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(f32 *, int);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
};
extern "C" void fn_80066724(O *, int);
extern "C" void fn_800666ac(O *);
extern "C" void fn_801d11d8(O *p) {
    char *c = (char *)p;
    f32 v[3];
    *(u32 *)(c + 0x24) = *(u32 *)(c + 0x24) + 1;
    if (*(u32 *)(c + 0x24) >= *(u32 *)(c + 0x28)) {
        fn_80066724(p, 0);
        p->v35();
        fn_800666ac(p);
    } else if (*(u8 *)(c + 0x34) != 0) {
        O *q = *(O **)(c + 0x30);
        if (q != 0) {
            v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f;
            q->v3(v, 0);
        }
        *(u8 *)(c + 0x34) = 0;
    }
}
