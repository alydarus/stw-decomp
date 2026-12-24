/* 8014f238 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014f238 */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef float f32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct { char p[0x54]; struct F8 f54; char p55[0x3d4 - 0x55]; void *x3d4; } Q;
typedef struct { char p[0x254]; int x254; } Q2;
typedef struct { char p[0x30c]; Q *q; } RQ;
typedef struct { char p[0x2ec]; Q2 *x2ec; char p2f0[0x30c - 0x2f0]; Q *x30c; } RE;
typedef struct {
    char p[0xcc];
    V4 xcc[8];
    char p14c[0x1cc - 0x14c];
    f32 x1cc[8];
    f32 x1ec[8];
    char p20c[0x2ec - 0x20c];
    Q2 *x2ec[8];
    Q *x30c[8];
} R;
typedef struct {
    char p[0x54];
    f32 basis_zz;
    char p58[0xe0 - 0x58];
    char xe0[0x194 - 0xe0];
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
    char p241[0x30c - 0x241];
    struct F8 f30c;
    char p30d[0x348 - 0x30d];
    int attack_state;
    int health_mode;
} A;
typedef struct { char p0[6]; u16 x6; } G;
typedef struct {
    u16 h;
    char p2[2];
    A *x4;
    int x8;
    void *xc;
    V4 v;
    G *x20;
    int x24;
    int x28;
    f32 x2c, x30;
    int x34;
    s8 x38;
    char p39[3];
    int x3c, x40;
    struct F8 f44;
    char p45[3];
    int x48;
} O;
typedef struct { struct F8 b; } OB;
extern char D_80311958[], D_80323a74[], D_803af484[];
extern G *sda_m7708;
extern const f32 sda2_m5dc0, sda2_m5db8, sda2_m5d38, sda2_m5d74, sda2_m5d0c, sda2_m5d08;
R *fn_80155e18(void);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
void *fn_802049ac(char *, int);
void fn_801806ac(int *, void *);
static inline void init(O *o, A *a, int z, int one) {
    o->xc = D_80311958;
    o->h = __rlwimi(o->h, z, 13, 18, 18);
    o->h = __rlwimi(o->h, z, 12, 19, 19);
    o->h = __rlwimi(o->h, one, 11, 20, 20);
    o->h = __rlwimi(o->h, z, 10, 21, 21);
    o->h = __rlwimi(o->h, z, 4, 27, 27);
    o->x4 = a;
    o->x8 = 0x94;
    o->xc = D_80323a74;
    o->x20 = 0;
    o->x3c = 0;
    o->x40 = 0;
    o->f44.a0 = z;
    o->x48 = 0;
    a->f30c.a1 = one;
    ((OB *)o)->b.a2 = z;
    ((OB *)o)->b.a1 = z;
}
static inline void setState(A *p, int s) {
    if (p->f1b0.a0) ActorAnimView_CaptureBlendPose(p->xe0);
    p->anim_id = s;
    p->anim_time = sda2_m5dc0;
    p->anim_rate = sda2_m5db8;
    p->anim_frame = (int)(p->anim_time / sda2_m5d38);
    p->f1b0.a0 = 1;
    p->anim_time_prev = p->anim_time;
    p->anim_frame_end = p->anim_frame + 5;
    { f32 e = sda2_m5d38 * (f32)p->anim_frame_end; p->anim_frame_err = e - p->anim_time_prev; }
    MatrixBlock_StartClip(p->xe0, p->xe0);
}
O *fn_8014f238(O *o, A *a, s8 c, V4 v) {
    s8 i;
    s8 j;
    s8 k;
    R *r;
    void *h;
    init(o, a, 0, 1);
    {
        G *g = sda_m7708;
        o->x20 = g;
        if (g) o->x24 = g->x6;
    }
    o->x38 = c;
    a->f234.a0 = 1;
    a->hang_time = 0;
    a->f236.a6 = 1;
    a->f233.a7 = 0;
    i = o->x38;
    {
        Q *q;
        RQ *rq = (RQ *)((Q **)fn_80155e18() + i);
        q = rq->q;
        q->f54.a2 = 1;
        q->f54.a3 = 1;
        q->f54.a4 = 0;
        q->f54.a5 = 0;
    }
    r = fn_80155e18();
    for (j = 0; j < 7; j++) {
        RE *e = (RE *)((Q **)r + j);
        if (e->x2ec->x254 == 0x94) e->x30c->x3d4 = sda_m7708;
        else e->x30c->x3d4 = a;
    }
    o->v.x = v.x;
    o->v.y = v.y;
    o->v.z = v.z;
    o->v.w = v.w;
    setState(a, 0x1d);
    a->health_mode = 0;
    a->f236.a2 = 0;
    o->x28 = 0;
    o->x34 = 0;
    o->x2c = sda2_m5d74 * a->basis_zz;
    o->x30 = sda2_m5dc0;
    a->attack_state = 2;
    o->v.z = o->v.z + o->x2c;
    k = o->x38;
    r = fn_80155e18();
    r->xcc[k].x = o->v.x;
    r->xcc[k].y = o->v.y;
    r->xcc[k].z = o->v.z;
    r->xcc[k].w = o->v.w;
    r->x1cc[k] = sda2_m5d0c;
    r->x1ec[k] = sda2_m5d08;
    h = fn_802049ac(D_803af484, 0x70);
    if (h) fn_801806ac(&o->x3c, h);
    return o;
}
