/* 80228548 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80228548 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct Q { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual V4 *v36(); };
struct O { char p[0x14]; int x14; int x18; char p1c[4]; V4 v20; int x30; u8 b34; };
extern "C" char D_8035b330[], D_803c76ec[];
extern "C" float sda2_m3ab0;
extern "C" u8 fn_800669d8(O *);
extern "C" Q *fn_8006a218(void *, int);
extern "C" void fn_801b8b2c(void *, V4 *, O *, Q *, int, float);
extern "C" void fn_80228548(O *o) {
    if (!fn_800669d8(o)) return;
    if (o->b34 == 0) {
        o->b34 = 1;
        return;
    }
    o->b34 = 0;
    {
        V4 *v = fn_8006a218(D_8035b330, o->x14)->v36();
        o->v20.x = v->x;
        o->v20.y = v->y;
        o->v20.z = v->z;
        o->v20.w = v->w;
    }
    {
        Q *y = fn_8006a218(D_8035b330, o->x18);
        char *b = D_803c76ec;
        fn_801b8b2c(b + 0xa50, &o->v20, o, y, 1, sda2_m3ab0);
    }
    o->x30++;
}
