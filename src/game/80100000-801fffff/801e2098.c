/* 801e2098 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e2098 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x24c]; F8 f24c; char p24d[0x350 - 0x24d]; u8 x350; char p351; F8 f352; } E;
typedef struct { char p[0xfc]; E *xfc; } A;
typedef struct { char p[0x28]; A *x28; E *x2c; char p30[0x3c - 0x30]; E *x3c; char p40[4]; int x44; float x48; } O;
extern char sda_m6630;
extern void fn_80021868(F8 *, E *);
extern void fn_801e2230(O *, int);
extern float fn_80206100(char *);
static inline float frnd(void) { return fn_80206100(&sda_m6630); }
static inline u8 chk(E *t) {
    u8 r = 1;
    if (!t->f24c.a2) {
        if (!t->f24c.a1) r = 0;
    }
    return r;
}
static inline u8 ok(E *q) {
    u8 r = 0;
    if (q->f352.a1 && q->f352.a2) r = 1;
    return r;
}
void fn_801e2098(O *o) {
    if (chk(o->x28->xfc)) {
        switch (o->x44) {
        case 3:
            if (ok(o->x3c)) {
                o->x44 = 4;
                fn_80021868(&o->x2c->f24c, o->x3c);
            } else {
                float t;
                float r;
                fn_801e2230(o, 1);
                t = 0.1f * o->x2c->x350;
                r = fn_80206100(&sda_m6630);
                o->x48 = 0.5f * t + 0.5f * (r * t);
            }
            break;
        case 6:
            o->x44 = 4;
            if (o->x3c && ok(o->x3c)) fn_80021868(&o->x2c->f24c, o->x3c);
            else fn_80021868(&o->x2c->f24c, 0);
            break;
        case 5:
            fn_80021868(&o->x2c->f24c, 0);
            o->x44 = 4;
            break;
        }
    }
}
