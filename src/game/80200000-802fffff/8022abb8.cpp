/* 8022abb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Do__3ObjFP3SrcUcUc */
//CPP
#include "match/ctx.h"

struct Ent { char p0[0xc4]; int char_type; };    /* a Character (passed to Character_GetAttackDamage 8004c1e0); names from include/include/w6_types.h */
struct Src { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual Ent *get(); };
struct Lis { virtual void l0(); virtual void l1(); virtual void l2(); virtual void notify(void *, int); };
struct Tab { char p[0xa]; u8 xa; char pb[0x1c - 0xb]; };
struct Pl { char p[0x31a]; short hp; };    /* the player Character: health.hp at +0x31a */
struct G1 { char p[0x3ee8]; u16 x3ee8; };
struct G2 { char p[0x2d1c]; u16 x2d1c; };
extern "C" {
extern Tab *sda_m64a0;
extern int sda_m6630;
extern Pl *sda_m7708;
extern G1 D_8035b330;
extern G2 D_803c2e54;
int Character_GetAttackDamage(Ent *, short *, short *, int);
void Character_RumbleShort(Ent *);
unsigned int fn_802060e0(void *);
void EntityManager_throw_pickup(void *, void *, void *, int, int, int, int);
}
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual u8 canC(); virtual u8 canB(); virtual u8 canA(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void setHit(int, Ent *);
    char p4[0x24 - 4]; char x24[0x34 - 0x24]; unsigned int x34; Lis *x38; char p3c[0x44 - 0x3c]; unsigned int x44; char x48[0x98 - 0x48]; u8 x98;
    void fn_8022aed8(Ent *, f32);
    u8 Do(Src *s, u8 b, u8 a);
};
u8 Obj::Do(Src *s, u8 b, u8 a) {
    Ent *e;
    unsigned int n;
    if (a) {
        if (!canA()) return 0;
    } else if (b) {
        if (!canB()) return 0;
    } else {
        if (!canC()) return 0;
    }
    e = s->get();
    if (b) {
        n = 0x14;
    } else if (e) {
        short hitA, hitB;
        n = Character_GetAttackDamage(e, &hitA, &hitB, 0);
    } else {
        n = 0;
    }
    setHit(n, e);
    if (n && e) {
        if (e->char_type == 0) Character_RumbleShort(e);
        if (x38) x38->notify(x24, 0);
    }
    if (x34 == 0) {
        fn_8022aed8(e, 0.0f);
        if (a && ((u8 *)sda_m64a0)[x44 * 0x1c + 0xa]) x98 = 1;
        if (x44 == 1 && fn_802060e0(&sda_m6630) < 50) {
            int k = 0;
            if ((f32)(sda_m7708->hp + D_8035b330.x3ee8) < (f32)D_803c2e54.x2d1c && (int)fn_802060e0(&sda_m6630) < 50) {
                k = 1;
            } else if ((int)fn_802060e0(&sda_m6630) < 50) {
                k = 7;
            } else if ((int)fn_802060e0(&sda_m6630) < 5) {
                k = 10;
            }
            if (k) EntityManager_throw_pickup(&D_8035b330, this, x48, k, 10, 1, 0);
        }
    }
    return 1;
}
