/* 80027898 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actb7_Throw_dtor */
/* Field names: character_generated.h; attack_target (80022df4 sets it when an attack starts). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct BF { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Ob { u8 p0[6]; u16 x6; };
struct Vo {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual u8 v44();
    u8 p4[2]; u16 x6;
};
struct W { char p0[0xbc]; BF *progress; char pc0[4]; int char_type; char pc8[0x1b0 - 0xc8]; BF anim_flags; char p1b1[0x233 - 0x1b1]; BF flags233; char p234; BF flags235; BF flags236; char p237[0x5b4 - 0x237]; u32 attack_target; char p5b8[0x5d0 - 0x5b8]; BF flags5d0; BF flags5d1; char p5d2[0x5e4 - 0x5d2]; Vo *last_attacker; u32 last_attacker_uid; };
struct T { u16 a : 6, st : 4, c : 6; char p2[2]; W *x4; char p8[4]; void *xc; char p10[8]; Ob *x18; u32 x1c; };
struct G { char p0[0xbc]; char *progress; };
extern "C" {
extern char D_80311b5c[];
extern char D_80311bac[];
extern char D_80311bc0[];
extern char D_803c6124[];
extern G *sda_m7708;
void Actb7_Throw_GetVelocity(T *, void *, int);
void Actb7_Throw_Release(T *, void *);
void Score_AddXp(void *, int, int, int, int, int, int);
void WeaponTrails_StopTemporary(void *, int);
void WeaponTrails_Stop(void *, int);
void __dt__8ActivityFv(T *, int);
}
static inline u8 valid(T *t) {
    if (!t->x18) return 0;
    if (t->x1c != t->x18->x6) {
        t->x18 = 0;
        return 0;
    }
    return 1;
}
static inline Vo *get(W *w) {
    if (w->last_attacker && w->last_attacker_uid != w->last_attacker->x6) w->last_attacker = 0;
    return w->last_attacker;
}
extern "C" T *Actb7_Throw_dtor(T *t) {
    if (t) {
        W *w;
        t->xc = D_80311b5c;
        t->x4->flags5d0.b4 = 0;
        if (valid(t) && t->st == 2) {
            u32 v[2];
            Actb7_Throw_GetVelocity(t, v, 0);
            Actb7_Throw_Release(t, v);
            if (get(t->x4)) {
                if (get(t->x4)->v44()) Score_AddXp(sda_m7708->progress + 0xd0, 0, 0xfa, 0x18, 0, 0, -1);
            }
        }
        if (t) {
            t->xc = D_80311bac;
            w = t->x4;
            w->flags5d0.b7 = w->flags5d0.b5 = w->flags5d0.b6 = 0;
            w = t->x4;
            w->flags233.b6 = 1;
            w->flags233.b7 = 0;
            if (t) {
                t->xc = D_80311bc0;
                w = t->x4;
                w->flags5d1.b1 = 0;
                if (w->flags5d1.b0) {
                    if (w->char_type != 0) WeaponTrails_StopTemporary(D_803c6124, (int)(w));
                    else WeaponTrails_Stop(D_803c6124, (int)(w));
                }
                t->x4->attack_target = 0;
                t->x4->flags235.b4 = 0;
                t->x4->anim_flags.b1 = 0;
                w = t->x4;
                if (w->char_type == 0) {
                    w->flags236.b2 = 1;
                    t->x4->progress->b4 = 0;
                    t->x4->progress->b6 = 0;
                } else {
                    w->flags236.b5 = 0;
                }
                __dt__8ActivityFv(t, 0);
            }
        }
    }
    return t;
}
