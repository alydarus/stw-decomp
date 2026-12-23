/* 80069df0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80069df0; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct W { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); };
struct N { char p[0x18]; N *x18; };
struct O { char p[0xc]; W **xc; u32 x10; N *x14; char p18[0x30 - 0x18]; u32 x30; u32 x34; char p38[0x3ed2 - 0x38]; u8 b3ed2; u8 b3ed3; };
extern "C" char D_802edc2c[];
extern "C" char D_804575a0[];
extern "C" void EntityManager_log(O *, char *);
extern "C" void fn_800668a0(N *);
extern "C" void fn_8028f0a0(char *);
static inline void freeall(N *n) {
    while (n != 0) {
        N *nx = n->x18;
        fn_800668a0(n);
        n = nx;
    }
}
extern "C" void fn_80069df0(O *o, u8 keep) {
    u32 i;
    o->b3ed2 = 0;
    o->b3ed3 = 0;
    EntityManager_log(o, D_802edc2c + 0x8f8);
    freeall(o->x14);
    fn_8028f0a0(D_804575a0);
    for (i = 0; i < o->x10; i++) {
        if (o->xc[i] != 0) o->xc[i]->v3();
    }
    if (!keep) {
        for (i = 0; i < o->x30; i++) {
            if (o->xc[i] != 0) o->xc[i]->v35();
        }
    }
    o->x34 = o->x30;
    for (i = o->x34; i < o->x30 + 200; i++) o->xc[i] = 0;
}
