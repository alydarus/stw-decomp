/* 801517d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__14Act97_Hydra151FP9CharacterUcUcSci */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/shared/character.h"

/* activity ctor (id 0x97): start the owner's pose, then spray up to n effects at a random yaw around it.
   The flag bits are set in Activity's initialiser list: that is what gives lhz/rlwimi/sth (a store in the body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef short s16;
typedef float f32;
typedef struct { u8 hi : 1, lo : 7; char p31[0x3c - 0x31]; s8 weapon; } StB;
typedef struct { char p[0x30]; u8 hi : 1, lo : 7; char p31[0x3c - 0x31]; s8 weapon; } St;    /* clip, AnimMeta_parse 8003def8 */
typedef struct Skeleton { char p[4]; int bone_count; char p8[4]; St *xc[(0x624 - 0xc) / 4]; u8 bone_map[0x23]; } Skeleton;
typedef struct { char p[0x54]; struct Bits8 f54; } Q;
typedef struct { char p[0x30c]; Q *q; } RQ;
typedef struct { Q *p; } NP;
typedef struct {
    char p[0xcc];
    V4 goal[8];
    char p14c[0x1cc - 0x14c];
    f32 goal_radius[8];
    f32 goal_limit[8];
    char p20c[0x30c - 0x20c];
    Q *x30c[8];
} R;
/* base of all "activity" objects: five flag bits set in the initialiser list, owner, type id, vtable at 0xc */
struct Act97_Hydra151 : Activity {
    f32 x10;
    f32 x14;
    s8 x18;
    Act97_Hydra151(Character *a, u8 p3, u8 p4, s8 p5, int p6);
    virtual void d0();
};
typedef struct { char p[0xc2]; u8 xc2; } D64;
typedef struct { char p[0x2d1c]; u16 x2d1c; } D2E;
typedef struct { char p[0x3ee8]; u16 x3ee8; } DB3;
typedef struct { char p[0x44]; char gibs[4]; } W;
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
extern Character *sda_m7708;
extern W *sda_m69c0;
R *HydraHeads_Get(void);
u8 Rage_is_active(void *);
void HydraHeads_RequestNextHead(R *, int);
void HydraHeads_DestroyAll(R *);
void HydraHeads_DestroyHead(R *, u8);
void HydraHeads_EndStrain(R *);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
void Hints_SetBossSituation(char *, int);
void SoundEvents_PlayAt(char *, int, f32 *);
void Character_ChangeType(Character *, int, int);
void WeaponVolume_world_points_single(int *, M44 *, M44 *);
void WeaponVolume_world_points(int *, int, M44 *, M44 *);
f32 fabsf_ptr(f32 *);
f32 Rng_float(int *);
u16 Rng_int(int *, int);
double cos(double);

double sin(double);
void EntityManager_spawn_pickup(DB3 *, Character *, V4 *, int, int, void *, int, int, V4 *);
int HydraGibs_Start(void *, Character *, int, f32);
}
static inline float f2t(int n) { return 0.05f * (float)n; }
static inline void setanim(Character *e, int id, u8 loop) {
    if (e->anim.flags.b0) ActorAnimView_CaptureBlendPose(&e->anim);
    e->anim.clip_id = id;
    e->anim.time = 0.0f;
    e->anim.speed = 1.0f;
    e->anim.frame = (int)(e->anim.time / 0.05f);
    e->anim.flags.b0 = loop;
    if (loop) {
        e->anim.loop_start = e->anim.time;
        e->anim.loop_end_frame = e->anim.frame + 2;
        e->anim.loop_length = f2t(e->anim.loop_end_frame) - e->anim.loop_start;
    }
    MatrixBlock_StartClip(&e->anim, &e->anim);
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
static inline M44 *getm(const Character *q) {
    u8 idx;
    if (q->anim.skeleton == 0) return &D_803a89d0;
    idx = q->anim.skeleton->bone_map[6];
    if (idx >= q->anim.skeleton->bone_count) idx = q->anim.skeleton->bone_map[0];
    return &q->anim.bone_matrices[idx];
}
static inline M44 *getbm(const Character *q, int bb) {
    Skeleton *t = q->anim.skeleton;
    u8 idx;
    s8 b;
    if (t == 0) return &D_803a89d0;
    b = bb;
    idx = b;
    if (b < 0x23) idx = t->bone_map[b];
    if (idx >= t->bone_count) idx = t->bone_map[0];
    return &q->anim.bone_matrices[idx];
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
static inline u8 isA(Character *a) { int x = a->char_type; u8 t = 0; if (x == 0x44 || x == 0x27) t = 1; return t; }
static inline u8 isB(Character *a) { int x = a->char_type; u8 t = 0; if (x == 0x43 || x == 0x27) t = 1; return t; }
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
Act97_Hydra151::Act97_Hydra151(Character *a, u8 p3, u8 p4, s8 p5, int p6) : Activity(a, 0x97) {
    u8 f;
    u8 done;
    s8 n;
    s8 c;
    float w; /* ORIGINAL READS UNSET VALUE: never written, stored to pos.w / d.w by set4 (fix for PC port) */
    Skeleton *t;
    a->state30c.b0 = 1;
    a->flags308.b2 = 0;
    f2 = 0;
    f1 = 0;
    a->flags234.b0 = 1;
    a->hang_time = 0;
    a->flags236.b6 = 1;
    a->flags233.b7 = 0;
    a->flags236.b2 = 0;
    x18 = p5;
    c = x18;
    {
        RQ *rq = (RQ *)((NP *)HydraHeads_Get() + c);
        Q *q = rq->q;
        done = 0;
        q->f54.b2 = 0;
        n = p6 / 0x3b;
        f = p3;
        q->f54.b3 = 1;
        q->f54.b4 = 0;
    }
    x14 = 1.5f;
    if ((a->anim.clip_id == 0xc4 || Rage_is_active(((void *)sda_m7708->power))) && (sda_m7708->state30c.b1 || D_803a64dc.xc2)) f = 1;
    if (p4 && isA(a)) {
        n = 0;
        HydraHeads_RequestNextHead(HydraHeads_Get(), 1);
        if (isB(a)) {
            HydraHeads_DestroyAll(HydraHeads_Get());
        } else {
            HydraHeads_DestroyHead(HydraHeads_Get(), x18);
            HydraHeads_EndStrain(HydraHeads_Get());
        }
        goto tail;
    }
    if (!f) {
        Character *g = sda_m7708;
        M44 buf;
        St *st = g->anim.skeleton->xc[g->anim.clip_id];
        int id;
        if (st->lo == 1) id = st->weapon; else id = 0x3c;
        if (id == 0x3c) {
            WeaponVolume_world_points_single(&g->weapon_kind, &buf, getbm(g, D_80351b98[g->weapon_kind]));
        } else {
            WeaponVolume_world_points(&g->weapon_kind, id, &buf, getbm(g, D_80351b98[id]));
        }
        ident();
        if (isB(a)) n = 10;
        switch (a->anim.clip_id) {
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
        HydraHeads_RequestNextHead(HydraHeads_Get(), 0);
        if (sda_m7708->anim.clip_id <= 0x34) {
            setanim(a, 0x80, 1);
        } else {
            if (n <= 4) n = 4;
            setanim(a, 0x83, 1);
        }
    } else {
        done = 1;
        if (!Rage_is_active(((void *)sda_m7708->power))) n = 6;
        if (!isA(a)) {
            Hints_SetBossSituation(D_80448bc0, 1);
            if (a->char_type == CT_HYDRA) {
                SoundEvents_PlayAt(D_803af484, 0x6b, &a->pos.x);
                Character_ChangeType(a, 0x44, 0);
            } else if (a->char_type == CT_HYDRA_MOTHERHEAD) {
                Character_ChangeType(a, 0x27, 0);
                SoundEvents_PlayAt(D_803af484, 0x6c, &a->pos.x);
            }
        }
        HydraHeads_EndStrain(HydraHeads_Get());
        HydraHeads_RequestNextHead(HydraHeads_Get(), 1);
        setanim(a, 0x89, 0);
    }
tail:
    {
        V4 pos, d;
        M44 *m = getm(a);
        float px, py, pz;
        Character *g;
        pz = m->m[2][3];
        py = m->m[1][3];
        px = m->m[0][3];
        g = sda_m7708;
        set4(&pos, px, py, pz, w);
        pos.y = getm(g)->m[1][3];
        set4(&d, g->pos.x - pos.x, g->pos.y - pos.y, g->pos.z - pos.z, w);
        if (fabsf_ptr(&d.z) < 12.0f) {
            s8 i;
            u16 cur, lim;
            for (i = 0; i < n; i++) {
                V4 v;
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 0.75f;
                rotY(&v, wrap(sprayYaw(a->yaw)));
                EntityManager_spawn_pickup(&D_8035b330, a, &pos, 7, 10, 0, 1, 0, &v);
            }
            cur = sda_m7708->health.hp + D_8035b330.x3ee8;
            lim = (float)D_803c2e54.x2d1c;
            if (cur < lim && Rng_int(&sda_m6630, (lim * 3) >> 1) > cur) {
                V4 v;
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 0.75f;
                {
                    f32 yaw = a->yaw;
                    rotY(&v, wrap(sprayYaw(yaw)));
                }
                EntityManager_spawn_pickup(&D_8035b330, a, &pos, 1, 10, 0, 1, 0, &v);
            }
        }
    }
    {
        f32 x, y, z, ww;
        R *r;
        z = a->pos.z;
        z += 4.0f;
        x = a->pos.x;
        y = a->pos.y;
        ww = a->pos.w;
        c = x18;
        r = HydraHeads_Get();
        r->goal[c].x = x;
        r->goal[c].y = y;
        r->goal[c].z = z;
        r->goal[c].w = ww;
        r->goal_radius[c] = 10.0f;
        r->goal_limit[c] = 1000.0f;
    }
    x10 = -1.0f;
    t = a->anim.skeleton;
    if (done) {
        u8 idx;
        if (t == 0) idx = 0;
        else {
            idx = t->bone_map[6];
            if (idx >= t->bone_count) idx = t->bone_map[0];
        }
        HydraGibs_Start(sda_m69c0->gibs, a, (s8)idx, 1.0f);
    }
}
void use_d(Character *a, u8 p3, u8 p4, s8 p5, int p6) { new Act97_Hydra151(a, p3, p4, p5, p6); }
