/* 801e1a60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e1a60 */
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
    virtual float *g();
};
struct O { char p[0x3c]; void *x3c; char q[0xc0 - 0x40]; void *xc0; char r[4]; VO *xc8; char s[0xdc - 0xcc]; s8 xdc; };
extern "C" void *fn_801e1a60(O *o) {
    s8 i;
    if (!o->x3c) return 0;
    if (o->xc0) return o->xc0;
    if (o->xc8) return o->xc8;
    for (i = 0; i < 5; i++) {
        o->xc8 = (VO *)D_803cc4c4[fn_80206120(&sda13_m6630, o->xdc - 1)];
        if (o->xc8) {
            float *v = o->xc8->g();
            D_8038b5dc.a = v[0]; D_8038b5dc.b = v[1]; D_8038b5dc.c = v[2]; D_8038b5dc.d = v[3];
            return o->xc8;
        }
    }
    return 0;
}
