/* 8004c5d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8004c5d8 */
//CPP
#include "match/ctx.h"

/* Hit handling: block / parry, damage, hit points, scoring, reaction. Helpers follow the original's blocks:
   Clamp(): the stat index is kept and tested although it is the constant 4 (li r4,4 ; cmpwi r4,6 at 0x8004c7ac).
   Damage(): only a player attacker (cmpwi/bne at 0x8004c798/0x8004c7a8) scales the base by a stat; both ways meet at mr r18,r6, 0x8004c848.
   Origin(): the bone translation is loaded m[11], m[7], m[3] (lfs at 0x8004c8ac, 0x8004c8b4, 0x8004c8bc) before the three stores.
   HitPoints(): its damage parameter is 16 bits wide (clrlwi r19,r18,16 at 0x8004c974), separate from the 32-bit damage in r18. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
typedef struct V3 { f32 x, y, z; } V3;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } Bits;
typedef struct Bits2 { u8 hi : 2, m : 2, lo : 4; } Bits2;
struct Hd { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59(); virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66(); virtual void w67(); virtual void w68(); virtual void w69(); virtual void w70(); virtual void w71(); virtual void w72(); virtual void w73(); virtual void w74(); virtual void w75(); virtual void f138(int, int, int, int); };
typedef struct Cfg {
    char p0[4]; f32 x4; char p8[0x40 - 8]; u16 x40[9]; s16 x52; char p54[0x63 - 0x54]; s8 x63; char p64[4];
    u8 x68; u8 x69; char p6a[0x76 - 0x6a]; u8 x76; Bits2 b77; Bits b78; char p79; Bits b7a; Bits b7b;
} Cfg;
typedef struct Sk { char p0[0x60]; f32 x60[6][3]; char pa8[8]; int xb0[6]; } Sk;
typedef struct Ent { char p0[0x32]; u8 x32; } Ent;
struct Obj;
typedef struct Tbl { char p0[4]; int x4; char p8[4]; Ent *xc[0x100]; char p[0x624 - 0x40c]; u8 x624[0x40]; } Tbl;
typedef struct Mtx { f32 m[16]; } Mtx;
typedef struct Cnt { char p0[0x1a]; s16 x1a; char p1c[4]; int x20; char p24[0x80 - 0x24]; char x80[4]; } Cnt;
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual int vf8();
    char p4[2]; u16 x6; char p8[0xbc - 8]; char *xbc; Cnt *xc0; int xc4; int xc8; char pcc[0x188 - 0xcc];
    Tbl *x188; Mtx *x18c; char p190[0x198 - 0x190]; f32 x198; char p19c[0x1ac - 0x19c]; int x1ac; char p1b0[0x233 - 0x1b0];
    Bits b233; Bits b234; Bits b235; char p236[0x23a - 0x236]; Bits b23a; char p23b[0x24c - 0x23b]; Bits b24c[2];
    char p24e[0x254 - 0x24e]; int x254; char p258[0x310 - 0x258]; Cfg *x310; char p314[0x31a - 0x314]; s16 x31a;
    char p31c[0x34c - 0x31c]; int x34c; char p350[0x53c - 0x350]; Hd *x53c; char p540[0x5d0 - 0x540]; Bits b5d0;
    char p5d1[0x5fc - 0x5d1]; u8 x5fc;
};
typedef struct Gst { char p0[0x74a]; u16 x74a; u16 x74c; char p74e[4]; Bits b752; } Gst;
extern "C" {
extern Gst D_80448bc0;
extern Mtx D_80350938;
extern char D_8038d9e0[];
extern char D_803c2e54[];
extern char D_803c1e58[];
extern char D_803c8678[];
extern Obj *sda13_m7708;
extern f32 sda13_m7704;
extern char *sda13_m7504;
extern int sda13_m6630;
extern const float sda2_m796c;
extern const float sda2_m7968;
extern const float sda2_m7964;
u8 hit_precheck_invulnerable(f32, Obj *, int *, Obj *, u8, u8);
void fn_80051ffc(f32, Obj *, Obj *, int);
u8 attack_comes_from_front(Obj *, void *);
u32 character_missile_block_check(Obj *, void *, Obj *, u8, Bits *);
void fn_800574e4(char *, int);
void fn_801edaac(Cnt *, int);
void fn_800e0204(f32, char *, V4 *);
void fn_801ee590(char *, Obj *, int);
void fn_8004090c(Obj *, Obj *, int);
void Character_notify_ai_of_hit(Obj *, Obj *, int);
int fn_800468e0(Obj *, int, Obj *, int);
void fn_8004adf0(Obj *, int, Obj *);
void CountHit__7TacticsFP9Character(Cfg **, Obj *);
void fn_80022860(Bits *, Obj *);
void fn_8015e46c(Obj *, int, int);
void fn_801cee08(Obj *);
void fn_801cef68(Obj *);
void fn_801cf01c(Obj *);
void fn_8004a1ac(Obj *, bool);
char *fn_801f5454(Obj *);
void fn_8016226c(char *, char *, int, u16);
int fn_80049518(Obj *);
void fn_800ccd04(char *, int, char *, int, int, int, int);
void fn_800523a8(Obj *, void *, bool, int);
void Activities_StartExplosiveDeath(Bits *, Obj *, int, int);
void Light__5BurnsFP9Charactersfi(f32, char *, Obj *, int, Obj *);
void fn_801cebe0(Obj *);
void fn_80058058(char *, int, int, int, int, int, int);
void fn_8005815c(char *, u8, s16);
int Rng_int(char *, int);
void fn_800404ac(Obj *);
void fn_800525c0(Obj *, u16, Obj *, V3 *, int);
void fn_800529e0(Obj *, u16, void *, V3 *, int);

}
// DOL keeps the stat index live (li r4,4; cmpwi r4,6 at 0x8004c7ac): the index is an enum-typed parameter.
enum StatId { ST_NONE = -1, ST0, ST1, ST2, ST3, ST4, ST5, NSTAT };
static inline StatId Clamp(StatId i) { if (i >= NSTAT) return ST0; return i; }
static inline f32 Stat(Sk *s, StatId i) {
    u8 j;
    i = Clamp(i);
    j = s->xb0[i];
    if (j >= 3) j = 0;
    return s->x60[i][j];
}
static inline u32 Calc(Obj *a, u32 base, u8 b6, u8 b7) {
    f32 m = Stat((Sk *)a->xbc, ST4);
    s16 s = 0;
    if (b7) base = s;
    else if (b6) s = 200;
    return (int)(m * (f32)(int)(base + s));
}
static inline Mtx *Bone(Obj *o, s8 id) {
    Tbl *t = o->x188;
    u8 k;
    if (t == 0) return &D_80350938;
    k = id;
    if (id < 0x23) k = t->x624[id];
    if (k >= t->x4) k = t->x624[0];
    return &o->x18c[k];
}
// DOL re-reads o->b5d0 for the bit-0 test (lbz r3,0x5d0(r31) at 0x8004cecc): bit read through a Bits reference.
static inline u8 Bit0(const Bits &b) { return b.b0; }
static inline u8 Busy(Obj *o) {
    u8 q = 0;
    if (o->b5d0.b4 || o->x34c == 2 || o->x34c == 4 || o->b233.b7) q = 1;
    return q;
}
static inline u16 Remap(Obj *o, u16 s) {
    u16 r;
    if (s >= 9) {
        r = s;
    } else {
        u16 v = o->x310->x40[s & 0xf];
        if (v != (s & 0xf)) r = v; else r = s;
    }
    return r;
}
static inline int Round(f32 x) {
    if (x >= 0.0f) return (int)(0.5f + x);
    return (int)(x - 0.5f);
}

static inline void Credit(Obj *o, Obj *by) {
    if (by == sda13_m7708) fn_801cee08(o);
    else fn_801cef68(by);
}
static inline Bits *Mark(Obj *o) {
    Bits *p = o->b24c;
    p[0].b6 = 1;
    p[0].b3 = 1;
    p[1].b4 = 1;
    return p;
}
static inline u8 Down(Obj *o) {
    u8 c = 0;
    if (o->b5d0.b4 || o->x34c == 2 || o->x34c == 3) c = 1;
    return c;
}
static inline u8 Elite(Obj *o) {
    switch (o->xc4) {
    case 0x17: case 0x18: case 0x21: case 0x22: case 0x4a: case 0x4b:
        return 1;
    }
    return 0;
}
static inline u8 Heavy(Bits *f) {
    u8 h = 0;
    if (f->b7 || f->b6) h = 1;
    return h;
}
static inline void Push(Obj *o, Obj *by) {
    fn_8004090c(o, by, 3);
    Character_notify_ai_of_hit(o, by, 3);
}
static inline void Set(V4 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline u8 IsPlayer(const Obj *o) { return o->xc4 == 0; }
static inline u32 Damage(Obj *a, u8 b6, u8 b7) {
    u32 base = a->x310->x68;
    if (a->xc4 == 0) return Calc(a, base, b6, b7);
    return base;
}
static inline void Origin(V4 *v, Mtx *m) {
    f32 z = m->m[11];
    f32 y = m->m[7];
    f32 x = m->m[3];
    v->x = x;
    v->y = y;
    v->z = z;
}
static inline void Penalty(Obj *o, Obj *by, int why) {
    char *q = by->xbc + 0xd0;
    fn_80058058(q, 0, -o->vf8(), why, 0, 0, -1);
    fn_800574e4(by->xbc + 0x108, 4);
}
static inline void Kill(Obj *o, Obj *by, int hp, u8 hit, int part) {
    if (hp != 0 && by) {
        if (by->xc4 == 0) {
            fn_801cebe0(o);
            if (hit) {
                if (part == 6) {
                    char *q = by->xbc + 0xd0;
                    fn_80058058(q, 2, o->vf8(), 0x29, 0, 0, -1);
                }
                fn_8005815c(by->xbc + 0xd0, o->x310->x76, o->x310->x52);
            } else {
                if (Elite(o)) Penalty(o, by, 0x16); else Penalty(o, by, 0x15);
            }
        } else {
            fn_801cf01c(by);
        }
    }
}
static inline int HitPoints(Obj *o, u16 dmg, int part, u8 crit, u8 raw, u32 &ret) {
    int hp = dmg;
    if (crit && o->x310->b78.b5) hp = 0;
    if (part == 6 && o->x310->b78.b3) {
        hp = o->x31a;
    } else {
        if (crit) hp <<= 1;
        if (part == 6) ret = 1;
        if (!raw) {
            u8 k = o->x310->x69;
            if (k != 0) hp = (int)((f32)hp * ((100.0f - (f32)k) / 100.0f));
        }
        if (IsPlayer(o)) hp = Round(sda13_m7704 * (f32)(int)((f32)hp * *(f32 *)(D_803c2e54 + 0x2d28) + 0.5f));
    }
    return hp;
}
static inline bool Held(Obj *o) { return o->b234.b7; }
extern "C" u32 fn_8004c5d8(f32 f, Obj *o, void *dir, Obj *att, int p5, int type, u8 p7, u8 p8, u8 p9, Bits *fl)
{
    int res;
    V4 mv;
    V4 v;
    char buf[260];
    f32 w;   /* ORIGINAL READS UNSET VALUE: never written, stored to mv.w below (fix for PC port) */
    u8 hard;
    u8 front;
    u32 ret;
    u32 dmg;
    int sv;
    int hp;
    int r;
    bool dead;
    u8 ok;
    u8 kd;
    u16 st;

    hard = Heavy(fl);
    if (hit_precheck_invulnerable(f, o, &res, att, p7, hard)) {
        if (res == 1) fn_80051ffc(f, o, att, type);
        return res;
    }
    if (IsPlayer(o)) {
        D_80448bc0.b752.b1 = 1;
        D_80448bc0.x74c++;
    }
    front = attack_comes_from_front(o, dir);
    if (o->b5d0.b6 && front && !hard) {
        u32 b = character_missile_block_check(o, dir, att, p7, fl);
        if (b) {
            if (IsPlayer(o)) {
                D_80448bc0.b752.b2 = 1;
                D_80448bc0.x74a++;
                fn_800574e4(o->xbc + 0x108, 5);
            }
            fn_80051ffc(f, o, att, type);
            return b;
        }
    }
    ret = 0;
    if (o->xc4 == 0x32) ret = 1;
    if (p9) {
        dmg = 0x32;
    } else if (att) {
        u8 b6 = fl->b6; dmg = Damage(att, b6, fl->b7); if (b6) {
            Mtx *mt;
            fn_801edaac(att->xc0, 100);
            mt = Bone(o, type);
            Origin(&mv, mt); mv.w = w;
            fn_800e0204(1.0f, D_8038d9e0, &mv);
        }
        if (fl->b7) {
            Cnt *c;
            if (o->b233.b6 || o->b234.b7) return 3;
            c = att->xc0;
            if (c->x1a >= 100) {
                fn_801ee590(c->x80, o, c->x20);
                fn_801edaac(c, 100);
            }
            if (p7 && att) {
                Push(o, att);
            }
            return 1;
        }
    } else {
        dmg = 0x32;
    }
    hp = HitPoints(o, dmg, type, p8, p9, ret);
    if (o->b234.b6 && !o->x310->b7b.b4) return 1;
    sv = o->x31a;
    r = fn_800468e0(o, hp, att, 0);
    dead = r == 0;
    if (o->b23a.b1) {
        if (!dead || o->x310->b7a.b1) fn_8004adf0(o, hp, att);
        return 1;
    }
    if (o->xc4 == 0x3f || o->xc4 == 0x48) {
        int m = 1;
        if (fl->b6) m = 3;
        else if (fl->b7) m = 4;
        else if (p8) m = 2;
        o->x53c->f138(p5, hp, m, 0);
        CountHit__7TacticsFP9Character(&o->x310, att);
        return 0;
    }
    if (o->xc4 == 0x15 && o->x1ac == 0xc9 && o->x198 < 0.05f * (f32)o->x188->xc[o->x1ac]->x32) {
        fn_80022860(Mark(o), att);
        return 1;
    }
    if (p7 && att) fn_8004090c(o, att, 3);
    if (!o->b23a.b1) {
        if (!dead) {
            fn_8015e46c(o, 0xf, -1);
            if (att) {
                Credit(o, att);
            }
        } else {
            fn_8015e46c(o, 0x2b, -1);
            if (att) {
                fn_801cf01c(att);
                if (att->x1ac == 0x66) fn_8015e46c(o, 0x2f, -1);
                else fn_8015e46c(o, 0x11, -1);
            } else {
                fn_8015e46c(o, 0x11, -1);
            }
        }
    }
    if (att && IsPlayer(att)) {
        char *s;
        fn_8004a1ac(o, dead);
        s = fn_801f5454(o);
        if (s == 0) {
            fn_8016226c(D_803c1e58, buf, o->xc4, o->x6);
            s = buf;
        }
        fn_800ccd04(sda13_m7504 + 0xcd4, o->xc8, s, fn_80049518(o), o->x310->x52, sv, r);
    }
    fn_800523a8(o, dir, dead, type);
    kd = hard;
    st = 9;
    if (o->x310->b77.m) {
        if (!Down(o)) {
            if ((dead || p8) && o->x254 != 0xbf) {
                Activities_StartExplosiveDeath(Mark(o), att, 0, 0);
            }
            return 0;
        }
    }
    if (!dead && att) {
        Credit(o, att);
    }
    if (p8) Light__5BurnsFP9Charactersfi(3.0f, D_803c8678, o, 0, att);
    ok = 0;
    if (!o->b5d0.b2 || (!front && !Bit0(o->b5d0))) ok = 1;
    if (dead) {
        Kill(o, att, sv, p7, type);
        o->x5fc++;
        if (o->b234.b7 || hard) {
            st = 0x17;
            kd = 1;
        } else if (o->b234.b6) {
            st = 0xd;
        } else if (o->x310->x4 < sda2_m796c && type == 5) {
            st = 0x17;
            kd = Held(o);
        } else {
            st = 0xc;
        }
    } else {
    if (!Busy(o) && ok) {
        if (o->b234.b7) {
            st = 0x14;
            kd = 1;
        } else if (o->b234.b6) {
            st = 0xd;
            kd = 1;
        } else if (att && att->xc4 == 0x11) {
            st = 0;
        } else if (o->x310->x63 > 0) {
            st = 0;
        } else if (Rng_int((char *)&sda13_m6630, 2)) {
            st = 2;
        } else {
            st = 1;
        }
        if (p7 && att) Character_notify_ai_of_hit(o, att, 3);
    } else {
    if (!Busy(o) && !ok) {
        o->b235.b2 = 1;
        if (o == sda13_m7708) fn_800404ac(o);
        else if (att && IsPlayer(att)) fn_800404ac(att);
        st = 9;
    } else if (att && IsPlayer(att)) {
        fn_800404ac(att);
        st = 9;
    }
    }
    }
    CountHit__7TacticsFP9Character(&o->x310, att);
    if (st != 9) {
        Set(&v, 0.0f, 0.0f, 0.0f);
        if (fl->b6 && dead) {
            v.x = 0.0f;
            v.y = sda2_m7968;
            v.z = sda2_m7964;
        }
        if (!kd) st = Remap(o, st);
        if (att) fn_800525c0(o, st, att, (V3 *)&v, type);
        else fn_800529e0(o, st, dir, (V3 *)&v, type);
    }
    if (IsPlayer(o)) {
        if (o->b233.b6) ret = 0;
        else ret = 1;
    }
    return ret;
}
