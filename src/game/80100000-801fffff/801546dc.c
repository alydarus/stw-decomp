/* 801546dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801546dc */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "match/ctx.h"
#include "include/game_enums.h"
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
    char p20c[0x2e4 - 0x20c];
    s8 x2e4[8];
    Q2 *x2ec[8];
    Q *x30c[8];
} R;
typedef struct {
    char p[0x14];
    f32 pos_x, pos_y, pos_z, x20;
    char p24[0xc4 - 0x24];
    int char_type;
    char pc8[0xe0 - 0xc8];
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
    char p241[0x308 - 0x241];
    struct F8 f308;
    char p309[3];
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
    s8 x10;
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
extern char D_80311958[], D_803239c0[], D_803af484[], D_80448bc0[];
extern struct { f32 x, y, z; } D_803a8a1c;
extern f32 sda_m7e24;
extern G *sda_m7708;
extern const f32 sda2_m5dc0, sda2_m5db8, sda2_m5d38, sda2_m5d24, sda2_m5cf4, sda2_m5d08;
R *fn_80155e18(void);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
void *fn_802049ac(char *, int);
void fn_802556a0(char *, int);
void fn_8020468c(char *, int, f32 *);
void Character_ChangeType(A *, int, int);
void Character_SetAllianceGroup(A *, int);
static inline void init(O *o, A *a, int z, int one) {
    o->xc = D_80311958;
    o->h = __rlwimi(o->h, z, 13, 18, 18);
    o->h = __rlwimi(o->h, z, 12, 19, 19);
    o->h = __rlwimi(o->h, one, 11, 20, 20);
    o->h = __rlwimi(o->h, z, 10, 21, 21);
    o->h = __rlwimi(o->h, z, 4, 27, 27);
    o->x4 = a;
    o->x8 = 0x9f;
    o->xc = D_803239c0;
    a->f30c.a0 = one;
    a->f308.a2 = z;
    ((OB *)o)->b.a2 = z;
    ((OB *)o)->b.a1 = z;
    a->f234.a0 = one;
    a->hang_time = z;
    a->f236.a6 = one;
    a->f233.a6 = one;
    a->f233.a7 = z;
    a->health_mode = 2;
}
static inline void setState(A *p, int s) {
    if (p->f1b0.a0) ActorAnimView_CaptureBlendPose(p->xe0);
    p->anim_id = s;
    p->anim_time = sda2_m5dc0;
    p->anim_rate = sda2_m5db8;
    p->anim_frame = (int)(p->anim_time / sda2_m5d38);
    p->f1b0.a0 = 1;
    p->anim_time_prev = p->anim_time;
    p->anim_frame_end = p->anim_frame + 10;
    { f32 e = sda2_m5d38 * (f32)p->anim_frame_end; p->anim_frame_err = e - p->anim_time_prev; }
    MatrixBlock_StartClip(p->xe0, p->xe0);
}
typedef struct { char p[0x2e4]; s8 x2e4; } RB;
static inline u8 isA(A *a) { int x = a->char_type; u8 t = 0; if (x == 0x44 || x == 0x27) t = 1; return t; }
static inline u8 isB(A *a) { int x = a->char_type; u8 t = 0; if (x == 0x43 || x == 0x27) t = 1; return t; }
O *fn_801546dc(O *o, A *a, s8 c) {
    init(o, a, 0, 1);
    setState(a, 0x8c);
    o->x10 = c;
    if (!isA(a)) {
        fn_802556a0(D_80448bc0, 1);
        if (a->char_type == CT_HYDRA) {
            fn_8020468c(D_803af484, 0x6b, &a->pos_x);
            Character_ChangeType(a, 0x44, 0);
        } else if (a->char_type == CT_HYDRA_MOTHERHEAD) {
            Character_ChangeType(a, 0x27, 0);
            fn_8020468c(D_803af484, 0x6c, &a->pos_x);
        }
    }
    Character_SetAllianceGroup(a, 0x12);
    if (!isB(a)) {
        s8 k = o->x10;
        R *r2 = fn_80155e18();
        r2->x2e4[k] = 3;
    }
    {
        f32 x, y, z, w;
        s8 i;
        R *r;
        z = D_803a8a1c.z - sda2_m5d24 * sda_m7e24;
        x = a->pos_x;
        y = a->pos_y;
        w = a->x20;
        i = o->x10;
        r = fn_80155e18();
        r->xcc[i].x = x;
        r->xcc[i].y = y;
        r->xcc[i].z = z;
        r->xcc[i].w = w;
        r->x1cc[i] = sda2_m5cf4;
        r->x1ec[i] = sda2_m5d08;
    }
    return o;
}
