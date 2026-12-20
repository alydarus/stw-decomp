/* 801d512c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func run__1SFv */
//CPP
#include "match/ctx.h"

/* An emitter that fires at a thing every few frames: at its body when it has one, else at the thing.
   Names are descriptive guesses, "visible" and "alive" (bits 0x40 and 0x20 of 0x352) included. */
typedef unsigned char u8;
typedef float f32;
struct Body {
    char p0[0x352];
    u8 x0 : 1, visible : 1, alive : 1, x3 : 5;
};
struct Thing {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41();
    virtual Body *GetBody();
};
struct S;
extern "C" {
void fn_801b86f8(void *, void *, S *, Body *, int kind, int, int, f32);
void fn_801b782c(void *, void *, S *, Body *, int kind, int, int, f32);
void fn_801b87d4(void *, void *, S *, Thing *, int, int, f32);
void fn_801b7a48(void *, void *, S *, Thing *, int, int, f32);
}
/* The calls go through small methods of the effects object: in the second switch the DOL first builds the object's
   address in r7 and then adds 0x360 (0x801d5438, 0x801d5440 and 0x801d546c, 0x801d5474), as for an inlined
   method whose "this" is the whole object. */
struct Effects {
    char a[0x360];
    char b[4];
    void Shoot(char *at, S *s, Body *t, int kind, int x, int y, f32 f) { fn_801b86f8(this, at, s, t, kind, x, y, f); }
    void Shoot2(char *at, S *s, Body *t, int kind, int x, int y, f32 f) { fn_801b782c(b, at, s, t, kind, x, y, f); }
    void Shoot(char *at, S *s, Thing *t, int x, int y, f32 f) { fn_801b87d4(this, at, s, t, x, y, f); }
    void Shoot2(char *at, S *s, Thing *t, int x, int y, f32 f) { fn_801b7a48(b, at, s, t, x, y, f); }
};
extern "C" {
extern Effects D_803c76ec;
extern int D_80302234[];    /* the five shot kinds, in turn */
extern u8 sda_m6873;        /* which one is next */
extern f32 sda_m8000;       /* frames a second */
u8 fn_80066998(S *);        /* it hangs on nothing, or fn_80066434 holds for what it hangs on (0xc) */
Thing *fn_80066610(S *);    /* what it fires at */
u8 fn_80066434(void *);     /* bit 0x80 of byte 0x12 is set in the object and in all it hangs on (the chain through 0xc) */
void fn_80066724(S *, int);
}
struct S {
    char p0[0x20];
    unsigned wait;
    char at[0x10];
    f32 interval;
    u8 style;
    void run();
};
void S::run() {
    if (!fn_80066998(this)) return;
    if (wait != 0) {
        wait--;
        return;
    }
    Body *body = fn_80066610(this)->GetBody();
    if (body) {
        if (fn_80066434(body)) {
            u8 fire = 0;
            if (body->visible && body->alive) fire = 1;
            if (fire) {
                if (++sda_m6873 == 5) sda_m6873 = 0;
                switch (style) {
                case 0:
                    D_803c76ec.Shoot(at, this, body, D_80302234[sda_m6873], 0, 0, 0.0f);
                    break;
                case 1:
                    D_803c76ec.Shoot(at, this, body, D_80302234[sda_m6873], 1, 0, 0.0f);
                    break;
                case 2:
                    D_803c76ec.Shoot2(at, this, body, D_80302234[sda_m6873], 0, 0, 0.0f);
                    break;
                case 3:
                    D_803c76ec.Shoot2(at, this, body, D_80302234[sda_m6873], 1, 0, 0.0f);
                    break;
                case 4:
                    D_803c76ec.Shoot(at, this, body, D_80302234[sda_m6873], 0, 0, 0.0f);
                    break;
                case 5:
                    D_803c76ec.Shoot(at, this, body, D_80302234[sda_m6873], 1, 0, 0.0f);
                    break;
                }
            }
        }
    } else if (fn_80066434(fn_80066610(this))) {
        switch (style) {
        case 0:
            D_803c76ec.Shoot(at, this, fn_80066610(this), 0, 0, 0.0f);
            break;
        case 1:
            D_803c76ec.Shoot(at, this, fn_80066610(this), 1, 0, 0.0f);
            break;
        case 2:
            D_803c76ec.Shoot2(at, this, fn_80066610(this), 0, 0, 0.0f);
            break;
        case 3:
            D_803c76ec.Shoot2(at, this, fn_80066610(this), 1, 0, 0.0f);
            break;
        case 4:
            D_803c76ec.Shoot(at, this, fn_80066610(this), 0, 0, 0.0f);
            break;
        case 5:
            D_803c76ec.Shoot(at, this, fn_80066610(this), 1, 0, 0.0f);
            break;
        }
    }
    if (interval) wait = (unsigned)(interval * sda_m8000);
    else fn_80066724(this, 0);
}
