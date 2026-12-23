/* 801e59d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e59d0; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } F8;
typedef struct { char p[0x14]; f32 pos_x, pos_y, pos_z; char p20[0xc4 - 0x20]; int char_type; char pc8[0x235 - 0xc8]; F8 f235; char p236[3]; F8 f239; } Pl;
typedef struct { char p[0x14]; f32 pos_x, pos_y, pos_z; char p20[0x58 - 0x20]; f32 x58, x5c, x60; char p64[0xc4 - 0x64]; int char_type; char pc8[0x30c - 0xc8]; F8 f30c; } T;
typedef struct { char p[0x1c]; int group; char p20[4]; f32 x24; char p28[4]; Pl *owner; } O;
typedef struct { char p[0x8ac]; int f; } E1;
typedef struct { char p[0x408]; int f; } E2;
typedef struct { char p[0xac]; E1 *xac; char pb0[0x11c - 0xb0]; E2 *x11c; } W;
extern W *sda_m69c0;
extern struct { f32 t; f32 dt; char pad[0x10]; } D_80360434;
extern char D_803af484[];
extern void fn_80204340(void *, int, T *);
extern void fn_8004bd64(T *, int, Pl *, int, int);
static inline f32 dotp(T *t, Pl *p) {
    f32 x = t->pos_x, y = t->pos_y, z = t->pos_z;
    f32 dy1 = y - p->pos_y, dy2 = y - t->x5c;
    f32 dx1 = x - p->pos_x, dx2 = x - t->x58;
    f32 dz1 = z - p->pos_z, dz2 = z - t->x60;
    return dx1 * dx2 + dy1 * dy2 + dz1 * dz2;
}
u8 fn_801e59d0(O *o, T *t, T *pl, f32 d) {
    u8 r;
    f32 k;
    if (t->char_type == 0 && o->x24 >= D_80360434.t) return 0;
    r = 0;
    k = 2.25f;
    if (o->owner->char_type == 0x1f) k = 1.0f;
    if (d <= k) {
        u8 ok = 1;
        if (t->f30c.b0) {
            Pl *p = o->owner;
            if (dotp(t, p) > 0.0f) ok = 0;
        }
        if (ok) {
            if (t == pl) r = 1;
            if (t->char_type == 0) o->x24 = 1.5f + D_80360434.t;
            fn_80204340(D_803af484, 6, t);
            fn_80204340(D_803af484, 0x8c, t);
            fn_8004bd64(t, 4, o->owner, 0x14, 1);
            o->owner->f235.b5 = 0;
            o->owner->f239.b4 = 0;
            switch (o->owner->char_type) {
            case 0x11: ((E1 *)((char *)sda_m69c0->xac + o->group * (int)sizeof(E1)))->f = 1; break;
            case 0x33: ((E1 *)((char *)sda_m69c0->xac + o->group * (int)sizeof(E1)))->f = 1; break;
            case 0x1f: ((E2 *)((char *)sda_m69c0->x11c + o->group * (int)sizeof(E2)))->f = 1; break;
            }
        }
    }
    return r;
}
