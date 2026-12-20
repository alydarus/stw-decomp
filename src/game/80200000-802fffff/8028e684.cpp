/* 8028e684 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_8028e684 */
//CPP
#include "match/ctx.h"

struct F8 { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct P { char pad[0x24c]; F8 f24c; F8 f24d; };
struct VO { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual P *v42(); };
struct Q5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); };
struct T { char pad[0x20]; u32 x20; u32 arr[4]; char pad2[0x10]; Q5 *p44; F8 b48; };
extern char D_8035b330[];
extern T *sda13_m6040;
extern "C" {
u8 fn_80066434(T *);
void fn_80066f40(void *, u32, T *);
void fn_8015aa6c(void);
void fn_80066840(T *);
VO *fn_8006a218(void *, u32);
void fn_8015a9b8(void);
void fn_801aef80(void);
void fn_800668a0(T *);
}
extern "C" void fn_8028e684(T *t) {
    if (fn_80066434(t)) {
        if (t->x20) fn_80066f40(D_8035b330, t->x20, t);
        fn_8015aa6c();
        sda13_m6040 = t;
        t->b48.a0 = 1;
        t->b48.a1 = 1;
        fn_80066840(t);
    } else {
        u32 i;
        for (i = 0; i < 4; i++) {
            if (t->arr[i]) {
                P *p = fn_8006a218(D_8035b330, t->arr[i])->v42();
                if (p) {
                    p->f24c.a1 = 1;
                    p->f24c.a4 = 1;
                    p->f24d.a3 = 1;
                }
            }
        }
        fn_8015a9b8();
        fn_801aef80();
        if (t->p44) t->p44->v5();
        if (sda13_m6040 == t) sda13_m6040 = 0;
        t->b48.a0 = 0;
        t->b48.a1 = 0;
        fn_800668a0(t);
    }
}
