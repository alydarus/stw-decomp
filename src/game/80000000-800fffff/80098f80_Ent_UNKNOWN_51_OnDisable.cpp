/* 80098f80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnDisable__15Entity_8031B72CFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct World {
    char p0[0x74];
    char x74[4];
};
extern "C" World *sda13_m69c0;
extern "C" void fn_80217314(void *);
struct Entity_8031B72C {    /* vtable 0x8031B72C */
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void Reset();    /* 0x80098ef0, vtable slot +0x94 */
    char p4[0x18];
    u8 active;
    void RemoveFromUpdateList();    /* 0x800668a0 */
    void OnDisable();    /* vtable slot +0x28 */
};
void Entity_8031B72C::OnDisable() {
    if (active) {
        fn_80217314(sda13_m69c0->x74);
        RemoveFromUpdateList();
    }
    Reset();
}
