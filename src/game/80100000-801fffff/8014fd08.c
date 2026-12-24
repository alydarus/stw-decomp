/* 8014fd08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014fd08 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z; } V3;
typedef struct { char p[0xc4]; int xc4; char pc8[0x233 - 0xc8]; F8 f233; } T;
typedef struct { char p[0x235]; F8 f235; char p236[0x24c - 0x236]; F8 f24c; F8 f24d; } E;
typedef struct { char p[4]; T *x4; char p8[0x20 - 8]; E *x20; } O;
extern void *sda_m7708;
extern void *ScaleDamageForDifficulty(E *, T *, int);
extern void Character_ApplyDamage(void *, void *, T *, int);
extern void fn_80020e54(F8 *, T *, V3 *, int);
void fn_8014fd08(O *o) {
    E *e = o->x20;
    if (e != 0) {
        T *t;
        int n;
        u8 ok;
        V3 v;
        e->f24c.a1 = 1;
        e->f24c.a4 = 1;
        e->f24d.a3 = 1;
        n = 30;
        t = o->x4;
        ok = (u8)(t->xc4 == 0x43 || t->xc4 == 0x27);
        if (ok != 0) n = 50;
        Character_ApplyDamage(sda_m7708, ScaleDamageForDifficulty(o->x20, t, n), t, 0);
        v.x = 0.0f; v.y = 7.0f; v.z = 18.0f;
        if (o->x4->xc4 == 0x43) v.z = 25.0f;
        if (!o->x4->f233.a1) o->x20->f235.a7 = 0;
        else o->x20->f235.a7 = 1;
        fn_80020e54(&o->x20->f24c, o->x4, &v, 0);
    }
}
