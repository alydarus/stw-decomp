/* 8014f640 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014f640 */
//CPP
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

#include "match/ctx.h"
#include "match/ctx.h"
#include "include/game_enums.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef float f32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V4 { f32 x, y, z, w; };
struct Q { char p[0x54]; F8 f54; };
struct R {
    char p[0xcc];
    V4 xcc[8];
    char p14c[0x1cc - 0x14c];
    f32 x1cc[8];
    f32 x1ec[8];
    char p20c[0x214 - 0x20c];
    void *x214[7];
    char p230[0x30c - 0x230];
    Q *x30c[8];
};
struct T { char p[0x28]; f32 x28; char p2c[0x31 - 0x2c]; u8 x31; u8 x32; };
struct H { char p[0x24]; f32 x24; };
struct TB { char p[0xc]; T *a[(0xd0 - 0xc) / 4]; H *xd0; };
struct A {
    char p[0x14];
    f32 pos_x, pos_y, x1c;
    char p20[0x54 - 0x20];
    f32 basis_zz;
    char p58[0xc4 - 0x58];
    int char_type;
    char pc8[0x188 - 0xc8];
    TB *skeleton;
    char p18c[0x198 - 0x18c];
    f32 anim_time;
    char p19c[0x1ac - 0x19c];
    int anim_id;
    char p1b0[0x348 - 0x1b0];
    int attack_state;
};
struct G { char p0[6]; u16 x6; char p8[0x1c - 8]; f32 x1c; };
struct O {
    F8 b;
    char p1[3];
    A *x4;
    int x8;
    void *xc;
    V4 v;
    G *x20;
    u32 x24;
    int x28;
    f32 x2c, x30;
    int x34;
    s8 x38;
};
struct D3 { f32 x, y, z; };
extern "C" {
extern char D_803af484[];
extern D3 D_803a8a1c;
extern f32 D_80360434[];
extern f32 sda_m7e24;
R *fn_80155e18(void);
u8 fn_80150f00(O *);
void fn_801508d0(O *);
void fn_8015076c(O *);
void fn_8014abe8(R *);
void fn_8020468c(void *, int, void *);
void fn_8014fe38(O *);
void fn_8014fd08(O *);
void SetMoveGoal__8ActivityFRC4Vec4(O *, V4 *);
}
static inline f32 ht(A *b) { return b->skeleton->xd0->x24 * b->basis_zz; }
static inline void set3(V4 *r, f32 x, f32 y, f32 z) { r->x = x; r->y = y; r->z = z; }
static inline u8 valid(O *o) {
    G *g = o->x20;
    if (g == 0) return 0;
    if (o->x24 != g->x6) { o->x20 = 0; return 0; }
    return 1;
}
static inline int tick(O *o) {
    static f32 lo = 1.0f;
    static f32 hi = 1.5f;
    if (o->x30 > lo) {
        if (fn_80150f00(o) != 0) {
            o->x28 = 3;
            fn_801508d0(o);
            return 1;
        }
        if (o->x30 > hi) {
            fn_8015076c(o);
            return 1;
        }
    }
    return 0;
}
extern "C" void fn_8014f640(O *o) {
    V4 p;
    f32 dd[4];
    V4 p2;
    f32 dd2[4];
    V4 *pd;
    if (valid(o)) {
        A *a = o->x4;
        u8 ok = 0;
        f32 h;
        f32 s;
        T *t;
        s = 1.0f;
        h = a->anim_time;
        t = a->skeleton->a[a->anim_id];
        switch (o->x28) {
        case 0:
            ok = 1;
            break;
        case 1:
            o->x30 = o->x30 + D_80360434[1];
            {
                static u8 en = 1;
                if (en) {
                    tick(o);
                }
            }
            ok = 1;
            break;
        case 8:
            ok = 0;
            break;
        case 9:
            {
                s8 i;
                A *me;
                R *r;
                int j;
                a->attack_state = 0;
                i = o->x38;
                {
                    Q *q;
                    R *rq = fn_80155e18();
                    q = rq->x30c[i];
                    q->f54.a2 = 1;
                    q->f54.a3 = 1;
                    q->f54.a4 = 0;
                    q->f54.a5 = 0;
                }
                me = o->x4;
                r = fn_80155e18();
                for (j = 0; j < 7; j ++) {
                    if (r->x214[j] == me) {
                        r->x214[j] = 0;
                        break;
                    }
                }
                {
                    A *m = o->x4;
                    u8 b = (u8)(m->char_type == CT_HYDRA_MOTHERHEAD || m->char_type == CT_HYDRA_MOTHERHEAD_HEADLESS_NECK);
                    if (b) {
                        fn_8014abe8(fn_80155e18());
                    }
                }
                o->x28 = 10;
            }
        case 10:
            s = 0.5f;
            o->v.z = D_803a8a1c.z - s * sda_m7e24;
            ok = 1;
            if (o->x4->anim_id == 0xe6 && h > 1.5f) {
                o->b.a2 = 1;
                o->b.a1 = 1;
            }
            break;
        case 6:
            {
                f32 f = 0.05f * (f32)t->x31;
                s = 1.5f / ((0.0166f + f) - h);
                if (h >= f) {
                    o->x28 = 7;
                    fn_8014fd08(o);
                }
                ok = 0;
                break;
            }
        case 7:
            ok = 0;
            break;
        case 2:
            {
                f32 f;
                o->x2c = t->x28 * a->basis_zz;
                f = 0.05f * (f32)t->x32;
                if (h >= f) {
                    o->x4->attack_state = 3;
                    o->x28 = 3;
                    fn_8020468c(D_803af484, 0x6f, &o->x4->pos_x);
                } else {
                    s = s / ((0.0166f + f) - h);
                }
                fn_8014fe38(o);
                ok = 1;
                o->v.z = o->x2c + o->x20->x1c;
                break;
            }
        case 3:
            {
                static int n3 = 3; /* unused static: the DOL keeps its guarded init (stores 3, never read) */
                if (h > 0.05f * (f32)t->x32) {
                    o->x4->attack_state = 2;
                    o->x28 = 4;
                }
                fn_8014fe38(o);
                ok = 1;
                s = 3.0f;
                o->v.z = o->x2c + o->x20->x1c;
                break;
            }
        case 4:
            fn_8014fe38(o);
            ok = 1;
            s = 3.0f;
            o->v.z = o->x2c + o->x20->x1c;
            break;
        case 5:
            {
                static int n5 = 3;
                if (h > 0.05f * (f32)t->x32) {
                    o->x4->attack_state = 3;
                    o->x28 = 3;
                }
                fn_8014fe38(o);
                ok = 1;
                s = 3.0f;
                o->v.z = o->x2c + o->x20->x1c;
                break;
            }
        }
        {
            s8 k = o->x38;
            R *r = fn_80155e18();
            r->xcc[k].x = o->v.x;
            r->xcc[k].y = o->v.y;
            r->xcc[k].z = o->v.z;
            r->xcc[k].w = o->v.w;
            r->x1cc[k] = 1.0f;
            r->x1ec[k] = 1000.0f;
        }
        if (ok) {
            A *b = o->x4;
            f32 dx;
            f32 dy;
            f32 dz;
            f32 dt;
            dz = o->v.z - b->x1c;
            dx = o->v.x - b->pos_x;
            dy = 0.0f;
            if (dx * dx + dy * dy + dz * dz < 0.09f) {
                dx = 0.0f;
                dz = 0.0f;
            }
            dx *= s;
            dz *= s;
            dt = D_80360434[1];
            pd = (V4 *)dd;
            dy = ((16.5288f - ht(b)) - b->pos_y) / (10.0f * dt);
            set3(pd, dx * dt, dy * dt, dz * dt);
            set3(&p, b->pos_x + pd->x, b->pos_y + pd->y, b->x1c + pd->z);
            SetMoveGoal__8ActivityFRC4Vec4(o, &p);
        } else {
            A *b = o->x4;
            f32 dx = 0.0f;
            f32 dy = 3.0f * -b->pos_y;
            f32 dz = 0.0f;
            f32 dt;
            if (o->x28 == 6) {
                f32 x = b->pos_x, v;
                if (x < 35.1f) { v = 35.1f - x; v *= s; dx = v; }
                else if (x > 42.1f) { v = 42.1f - x; v *= s; dx = v; }
            }
            dt = D_80360434[1];
            pd = (V4 *)dd2;
            set3(pd, dx * dt, dy * dt, dz * dt);
            set3(&p2, b->pos_x + pd->x, b->pos_y + pd->y, b->x1c + pd->z);
            SetMoveGoal__8ActivityFRC4Vec4(o, &p2);
        }
    }
}
