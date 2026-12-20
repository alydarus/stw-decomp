/* 800405b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800405b0 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct C {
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
    virtual void f94();
    char p4[0x1c]; void *x20;
};
struct D { char p[0x77]; u8 hi : 2; u8 mid : 2; u8 lo : 4; };
struct T {
    char p[0xc4]; int xc4; char pc8[0x248]; D *x310; char p314[0x230]; C *x544; char p548[0xd8];
    struct Pool { char buf[0x81c]; int used; } pool;
};
extern "C" {
extern char D_802ebbf0[];
void fn_8007bad8(char *, ...);
C *fn_8020773c(void *);
C *fn_802071b4(void *);
C *fn_80206898(void *);
C *fn_80206c14(void *);
C *fn_80206ef4(void *);
C *fn_80206180(void *);
}
static inline void *palloc(T::Pool *pl, int sz) {
    int old = pl->used;
    pl->used = old + sz;
    if (pl->used >= 0x81c) {
        fn_8007bad8(D_802ebbf0 + 0x1da, pl->used);
        return 0;
    }
    return pl->buf + old;
}
extern "C" void fn_800405b0(T *t) {
    if (t->x544 == 0) {
        void *p;
        if (t->xc4 == 0x15) {
            p = palloc(&t->pool, 0x70);
            if (p) p = fn_8020773c(p);
            t->x544 = (C *)p;
        } else if (t->x310->mid) {
            p = palloc(&t->pool, 0x90);
            if (p) p = fn_802071b4(p);
            t->x544 = (C *)p;
        } else if (t->xc4 == 0x2e || t->xc4 == 0x2f || t->xc4 == 0x30) {
            p = palloc(&t->pool, 0x60);
            if (p) p = fn_80206898(p);
            t->x544 = (C *)p;
        } else if (t->xc4 == 0x11 || t->xc4 == 0x33) {
            p = palloc(&t->pool, 0x60);
            if (p) p = fn_80206c14(p);
            t->x544 = (C *)p;
        } else if (t->xc4 == 0x1f) {
            p = palloc(&t->pool, 0x60);
            if (p) p = fn_80206ef4(p);
            t->x544 = (C *)p;
        } else {
            p = palloc(&t->pool, 0x60);
            if (p) p = fn_80206180(p);
            t->x544 = (C *)p;
        }
    }
    t->x544->x20 = t;
    t->x544->f94();
}
