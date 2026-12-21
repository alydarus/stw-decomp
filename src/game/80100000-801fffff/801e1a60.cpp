/* 801e1a60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e1a60; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801e0094 fills 803cc4c4 with the numbered %s_m%d entities and stores their
   count at +0xdc. 801e0480 uses +0xc8 as a position marker. 801e1128 stores the
   projectile at +0xc0. 801e148c passes the target at +0x3c to 80022a8c.
   The position accessor is slot +0x98 as in 801e441c. */
//CPP
#include "match/ctx.h"

typedef signed char s8;
extern char sda13_m6630;
extern void *D_803cc4c4[];
extern struct { float a, b, c, d; } D_8038b5dc;
extern "C" int fn_80206120(void *, int);
struct VO {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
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
    virtual float *position();
};
struct TacticalModule {
    char p[0x3c];
    void *target;
    char q[0xc0 - 0x40];
    void *projectile;
    char r[4];
    VO *marker;
    char s[0xdc - 0xcc];
    s8 markerCount;
};
extern "C" void *fn_801e1a60(TacticalModule *o) {
    s8 i;
    if (!o->target) return 0;
    if (o->projectile) return o->projectile;
    if (o->marker) return o->marker;
    for (i = 0; i < 5; i++) {
        o->marker = (VO *)D_803cc4c4[fn_80206120(&sda13_m6630, o->markerCount - 1)];
        if (o->marker) {
            float *v = o->marker->position();
            D_8038b5dc.a = v[0]; D_8038b5dc.b = v[1]; D_8038b5dc.c = v[2]; D_8038b5dc.d = v[3];
            return o->marker;
        }
    }
    return 0;
}
