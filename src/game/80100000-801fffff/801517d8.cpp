/* 801517d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP1AUcUcSci */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/game_enums.h"

/* activity ctor (id 0x97): start the owner's pose, then spray up to n effects at a random yaw around it.
   The flag bits are set in Activity's initialiser list: that is what gives lhz/rlwimi/sth (a store in the body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef short s16;
typedef float f32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { f32 m[4][4]; } M44;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct { u8 hi : 1, lo : 7; char p31[0x3c - 0x31]; s8 x3c; } StB;
typedef struct { char p[0x30]; u8 hi : 1, lo : 7; char p31[0x3c - 0x31]; s8 x3c; } St;
typedef struct { char p[4]; int x4; char p8[4]; St *xc[(0x624 - 0xc) / 4]; u8 x624[6]; u8 x62a; } T;
typedef struct { char p[0x54]; struct F8 f54; } Q;
typedef struct { char p[0x30c]; Q *q; } RQ;
typedef struct { Q *p; } NP;
typedef struct {
    char p[0xcc];
    V4 xcc[8];
    char p14c[0x1cc - 0x14c];
    f32 x1cc[8];
    f32 x1ec[8];
    char p20c[0x30c - 0x20c];
    Q *x30c[8];
} R;
typedef struct {
    char p[0x14];
    f32 x14, x18, pos_z, x20;
    char p24[0x50 - 0x24];
    f32 x50;
    char p54[0xc0 - 0x54];
    void *power;
    int char_type;
    char pc8[0xe0 - 0xc8];
    char xe0[0x188 - 0xe0];
    T *skeleton;
    M44 *bone_matrices;
    char p190[0x194 - 0x190];
    int anim_frame;
    f32 anim_time, anim_rate, anim_time_prev, anim_frame_err;
    int anim_frame_end, anim_id;
    struct F8 f1b0;
    char p1b1[0x233 - 0x1b1];
    struct F8 f233;
    struct F8 f234;
    char p235;
    struct F8 f236;
    char p237[0x240 - 0x237];
    u8 hang_time;
    char p241[0x308 - 0x241];
    struct F8 f308;
    char p309[3];
    struct F8 f30c;
    char p30d[0x31a - 0x30d];
    s16 hp;
    char p31c[0x5f4 - 0x31c];
    int weapon_kind;
} A;
/* base of all "activity" objects: five flag bits set in the initialiser list, owner, type id, vtable at 0xc */
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 5, f11 : 1, f12 : 4;
    A *x4;
    int x8;
    Activity(A *o, int id) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(o), x8(id) {}
    virtual void d0();
};
struct D_80323a4c : Activity {
    f32 x10;
    f32 x14;
    s8 x18;
    D_80323a4c(A *a, u8 p3, u8 p4, s8 p5, int p6);
    virtual void d0();
};
typedef struct { char p[0xc2]; u8 xc2; } D64;
typedef struct { char p[0x2d1c]; u16 x2d1c; } D2E;
typedef struct { char p[0x3ee8]; u16 x3ee8; } DB3;
typedef struct { char p[0x44]; char x44[4]; } W;
extern "C" {
extern char D_803af484[], D_80448bc0[];
extern D64 D_803a64dc;
extern D2E D_803c2e54;
extern DB3 D_8035b330;
extern M44 D_803a89d0;
extern M44 D_8034c0fc;
extern int D_80351b98[];
extern s8 sda_m7939;
extern int sda_m6630;
extern A *sda_m7708;
extern W *sda_m69c0;
R *fn_80155e18(void);
u8 Rage_is_active(void *);
void fn_8014a9ec(R *, int);
void fn_8014adc0(R *);
void fn_8014ad6c(R *, u8);
void fn_8014aef8(R *);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
void fn_802556a0(char *, int);
void fn_8020468c(char *, int, f32 *);
void Character_ChangeType(A *, int, int);
void WeaponVolume_world_points_single(int *, M44 *, M44 *);
void WeaponVolume_world_points(int *, int, M44 *, M44 *);
f32 fabsf_ptr(f32 *);
f32 Rng_float(int *);
u16 Rng_int(int *, int);
double cos(double);

double sin(double);
void EntityManager_spawn_pickup(DB3 *, A *, V4 *, int, int, int, int, int, V4 *);
int fn_80247450(void *, A *, int, f32);
}
static inline float f2t(int n) { return 0.05f * (float)n; }
static inline void setanim(A *e, int id, u8 loop) {
    if (e->f1b0.a0) ActorAnimView_CaptureBlendPose(e->xe0);
    e->anim_id = id;
    e->anim_time = 0.0f;
    e->anim_rate = 1.0f;
    e->anim_frame = (int)(e->anim_time / 0.05f);
    e->f1b0.a0 = loop;
    if (loop) {
        e->anim_time_prev = e->anim_time;
        e->anim_frame_end = e->anim_frame + 2;
        e->anim_frame_err = f2t(e->anim_frame_end) - e->anim_time_prev;
    }
    MatrixBlock_StartClip(e->xe0, e->xe0);
}
static inline int rnd(float n) {
    return n >= 0.0f ? (int)(n + 0.5f) : (int)(n - 0.5f);
}
static inline float wrap(float n) { return n - 6.2831855f * (float)rnd(n / 6.2831855f); }
static inline float Cos(float a) { return (float)cos(a); }
static inline float Sin(float a) { return (float)sin(a); }
static inline void rotY(V4 *v, float ang) {
    float x = v->x;
    float c = Cos(ang);
    float s = Sin(ang);
    v->x = v->x * c + v->z * s;
    v->z = x * -s + v->z * c;
}
/* facing b plus a random offset of +-45 degrees */
static inline float sprayYaw(float b) { return 1.57f * Rng_float(&sda_m6630) + b - 0.785f; }
static inline M44 *getm(const A *q) {
    u8 idx;
    if (q->skeleton == 0) return &D_803a89d0;
    idx = q->skeleton->x62a;
    if (idx >= q->skeleton->x4) idx = q->skeleton->x624[0];
    return &q->bone_matrices[idx];
}
static inline M44 *getbm(const A *q, int bb) {
    T *t = q->skeleton;
    u8 idx;
    s8 b;
    if (t == 0) return &D_803a89d0;
    b = bb;
    idx = b;
    if (b < 0x23) idx = t->x624[b];
    if (idx >= t->x4) idx = t->x624[0];
    return &q->bone_matrices[idx];
}
static inline M44 *ident(void) {
    if (!sda_m7939) {
        D_8034c0fc.m[0][0] = 1.0f; D_8034c0fc.m[0][1] = 0.0f; D_8034c0fc.m[0][2] = 0.0f; D_8034c0fc.m[0][3] = 0.0f;
        D_8034c0fc.m[1][0] = 0.0f; D_8034c0fc.m[1][1] = 1.0f; D_8034c0fc.m[1][2] = 0.0f; D_8034c0fc.m[1][3] = 0.0f;
        D_8034c0fc.m[2][0] = 0.0f; D_8034c0fc.m[2][1] = 0.0f; D_8034c0fc.m[2][2] = 1.0f; D_8034c0fc.m[2][3] = 0.0f;
        D_8034c0fc.m[3][0] = 0.0f; D_8034c0fc.m[3][1] = 0.0f; D_8034c0fc.m[3][2] = 0.0f; D_8034c0fc.m[3][3] = 1.0f;
        sda_m7939 = 1;
    }
    return &D_8034c0fc;
}
static inline u8 isA(A *a) { int x = a->char_type; u8 t = 0; if (x == 0x44 || x == 0x27) t = 1; return t; }
static inline u8 isB(A *a) { int x = a->char_type; u8 t = 0; if (x == 0x43 || x == 0x27) t = 1; return t; }
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
D_80323a4c::D_80323a4c(A *a, u8 p3, u8 p4, s8 p5, int p6) : Activity(a, 0x97) {
    u8 f;
    u8 done;
    s8 n;
    s8 c;
    float w; /* ORIGINAL READS UNSET VALUE: never written, stored to pos.w / d.w by set4 (fix for PC port) */
    T *t;
    a->f30c.a0 = 1;
    a->f308.a2 = 0;
    f2 = 0;
    f1 = 0;
    a->f234.a0 = 1;
    a->hang_time = 0;
    a->f236.a6 = 1;
    a->f233.a7 = 0;
    a->f236.a2 = 0;
    x18 = p5;
    c = x18;
    {
        RQ *rq = (RQ *)((NP *)fn_80155e18() + c);
        Q *q = rq->q;
        done = 0;
        q->f54.a2 = 0;
        n = p6 / 0x3b;
        f = p3;
        q->f54.a3 = 1;
        q->f54.a4 = 0;
    }
    x14 = 1.5f;
    if ((a->anim_id == 0xc4 || Rage_is_active(sda_m7708->power)) && (sda_m7708->f30c.a1 || D_803a64dc.xc2)) f = 1;
    if (p4 && isA(a)) {
        n = 0;
        fn_8014a9ec(fn_80155e18(), 1);
        if (isB(a)) {
            fn_8014adc0(fn_80155e18());
        } else {
            fn_8014ad6c(fn_80155e18(), x18);
            fn_8014aef8(fn_80155e18());
        }
        goto tail;
    }
    if (!f) {
        A *g = sda_m7708;
        M44 buf;
        St *st = g->skeleton->xc[g->anim_id];
        int id;
        if (st->lo == 1) id = st->x3c; else id = 0x3c;
        if (id == 0x3c) {
            WeaponVolume_world_points_single(&g->weapon_kind, &buf, getbm(g, D_80351b98[g->weapon_kind]));
        } else {
            WeaponVolume_world_points(&g->weapon_kind, id, &buf, getbm(g, D_80351b98[id]));
        }
        ident();
        if (isB(a)) n = 10;
        switch (a->anim_id) {
        case 0x80:
            setanim(a, 0x81, 1);
            goto tail;
        case 0x81:
            setanim(a, 0x82, 1);
            goto tail;
        case 0x82:
            setanim(a, 0x83, 1);
            n = 3;
            goto tail;
        }
        fn_8014a9ec(fn_80155e18(), 0);
        if (sda_m7708->anim_id <= 0x34) {
            setanim(a, 0x80, 1);
        } else {
            if (n <= 4) n = 4;
            setanim(a, 0x83, 1);
        }
    } else {
        done = 1;
        if (!Rage_is_active(sda_m7708->power)) n = 6;
        if (!isA(a)) {
            fn_802556a0(D_80448bc0, 1);
            if (a->char_type == CT_HYDRA) {
                fn_8020468c(D_803af484, 0x6b, &a->x14);
                Character_ChangeType(a, 0x44, 0);
            } else if (a->char_type == CT_HYDRA_MOTHERHEAD) {
                Character_ChangeType(a, 0x27, 0);
                fn_8020468c(D_803af484, 0x6c, &a->x14);
            }
        }
        fn_8014aef8(fn_80155e18());
        fn_8014a9ec(fn_80155e18(), 1);
        setanim(a, 0x89, 0);
    }
tail:
    {
        V4 pos, d;
        M44 *m = getm(a);
        float px, py, pz;
        A *g;
        pz = m->m[2][3];
        py = m->m[1][3];
        px = m->m[0][3];
        g = sda_m7708;
        set4(&pos, px, py, pz, w);
        pos.y = getm(g)->m[1][3];
        set4(&d, g->x14 - pos.x, g->x18 - pos.y, g->pos_z - pos.z, w);
        if (fabsf_ptr(&d.z) < 12.0f) {
            s8 i;
            u16 cur, lim;
            for (i = 0; i < n; i++) {
                V4 v;
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 0.75f;
                rotY(&v, wrap(sprayYaw(a->x50)));
                EntityManager_spawn_pickup(&D_8035b330, a, &pos, 7, 10, 0, 1, 0, &v);
            }
            cur = sda_m7708->hp + D_8035b330.x3ee8;
            lim = (float)D_803c2e54.x2d1c;
            if (cur < lim && Rng_int(&sda_m6630, (lim * 3) >> 1) > cur) {
                V4 v;
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 0.75f;
                {
                    f32 yaw = a->x50;
                    rotY(&v, wrap(sprayYaw(yaw)));
                }
                EntityManager_spawn_pickup(&D_8035b330, a, &pos, 1, 10, 0, 1, 0, &v);
            }
        }
    }
    {
        f32 x, y, z, ww;
        R *r;
        z = a->pos_z;
        z += 4.0f;
        x = a->x14;
        y = a->x18;
        ww = a->x20;
        c = x18;
        r = fn_80155e18();
        r->xcc[c].x = x;
        r->xcc[c].y = y;
        r->xcc[c].z = z;
        r->xcc[c].w = ww;
        r->x1cc[c] = 10.0f;
        r->x1ec[c] = 1000.0f;
    }
    x10 = -1.0f;
    t = a->skeleton;
    if (done) {
        u8 idx;
        if (t == 0) idx = 0;
        else {
            idx = t->x62a;
            if (idx >= t->x4) idx = t->x624[0];
        }
        fn_80247450(sda_m69c0->x44, a, (s8)idx, 1.0f);
    }
}
void use_d(A *a, u8 p3, u8 p4, s8 p5, int p6) { new D_80323a4c(a, p3, p4, p5, p6); }
