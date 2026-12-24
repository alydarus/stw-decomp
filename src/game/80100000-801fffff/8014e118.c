/* 8014e118 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014e118 */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/game_enums.h"
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef struct { u8 pad[0x30]; u8 hi : 1, lo : 7; u8 x31; u8 x32, x33; } E;
typedef struct { u8 pad0[4]; int w4; int w8; E *a[(0x624 - 0xc) / 4]; } Q;
typedef struct X {
    char p0[0x14]; char x14[0x50 - 0x14]; f32 yaw; char p54[0x188 - 0x54]; Q *q; char p18c[0x198 - 0x18c]; f32 anim_time;
    char p19c[0x1ac - 0x19c]; int anim_id; char p1b0[0x30c - 0x1b0]; u8 f80 : 1, f40 : 1, f20 : 1;
} X;
typedef struct { u8 b0 : 1, f40 : 1, b2 : 1, b3 : 1, f04 : 1, b5 : 1, b6 : 1, b7 : 1; u8 c0 : 1, c1 : 1, c2 : 1, f10 : 1; } F;
typedef struct Y {
    char p0[0x58]; f32 x58; char p5c[4]; f32 x60; char p64[0xc4 - 0x64]; int char_type; char pc8[0x24c - 0xc8];
    F x24c; char p24e[0x254 - 0x24e]; int x254; char p258[0x34c - 0x258]; int health_mode; char p350[0x5a0 - 0x350]; f32 x5a0;
    char p5a4[0x5d0 - 0x5a4]; u8 b0 : 1, b1 : 1, b2 : 1, f10 : 1;
} Y;
typedef struct B {
    char p0[0x14]; f32 x14; char p18[4]; f32 x1c; char p20[0x570 - 0x20]; Y **x570; char p574[4]; f32 *x578;
    char p57c[4]; int x580; char p584[0x5a0 - 0x584]; f32 x5a0;
} B;
typedef struct { char p[0x20]; X *x20; } A;
extern double atan2(double, double);
extern f32 fabsf_ptr(f32 *);
extern void fn_8020468c(char *, int, char *);
extern void fn_80020ddc(F *, f32 *);
extern int ScaleDamageForDifficulty(Y *, X *, int);
extern void Character_ApplyDamage(void *, int, X *, int);
extern void *sda_m7708;
extern char D_803af484[];
static inline u8 skip(Y *y) {
    u8 r = 0;
    if (y->f10 || y->health_mode == 2 || y->health_mode == 3) r = 1;
    return r;
}
void fn_8014e118(A *a, B *b, u8 ev) {
    X *x;
    E *e;
    f32 r, lo, hi;
    int n;
    Y *y;
    int i;
    if (ev != 6) return;
    x = a->x20;
    if (!x->f40) return;
    e = x->q->a[x->anim_id];
    if (e->lo != 1) return;
    lo = 0.05f * e->x32;
    hi = 0.05f * e->x33;
    if (x->anim_time < lo || x->anim_time > hi) return;
    {
    r = b->x5a0;
    n = b->x580;
    for (i = 0; i < n; i++) {
        f32 d;
        f32 t, sr;
        f32 a1, a2, a0;
        X *x2;
        y = b->x570[i];
        d = b->x578[i];
        sr = r + y->x5a0;
        sr *= sr;
        if (d <= sr) {
        if (skip(y)) continue;
        if (y->char_type == CT_DUMMY_COLLISION) continue;
        if (y->char_type == CT_DUMMY_COLLISION_NOT_BOW_TARGETTABLE) continue;
        if (y->char_type == CT_HYDRA) continue;
        if (y->char_type == CT_HYDRA_MOTHERHEAD) continue;
        if (y->char_type == CT_HYDRA_HEADLESS_NECK) continue;
        if (y->char_type == CT_HYDRA_DECAPITATED_HEAD) continue;
        if (y->char_type == CT_HYDRA_MOTHERHEAD_HEADLESS_NECK) continue;
        if (y->char_type == CT_HYDRA_MOTHERHEAD_DECAPITATED_HEAD) continue;
        if (y->x254 == 0x3e) continue;
        a1 = atan2(y->x58 - b->x14, y->x60 - b->x1c);
        a0 = a->x20->yaw;
        t = fabsf_ptr(&a0);
        a2 = fabsf_ptr(&a1) - t;
        if (fabsf_ptr(&a2) < 0.7853982f) {
        fn_8020468c(D_803af484, 0x6d, a->x20->x14);
        {
            F *f = &y->x24c;
            f->f40 = 1;
            f->f04 = 1;
            f->f10 = 1;
            fn_80020ddc(f, &b->x14);
        }
        x2 = a->x20;
        Character_ApplyDamage(sda_m7708, ScaleDamageForDifficulty(y, x2, 0x14), x2, 0);
        }
        } else return;
    }
    }
}
