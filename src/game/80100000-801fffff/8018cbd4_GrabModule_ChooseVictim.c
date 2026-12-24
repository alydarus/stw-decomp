/* 8018cbd4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GrabModule_ChooseVictim */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef signed char s8;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { char p[0x5c]; s8 x5c; char p5d[4]; s8 x61; } R;
typedef struct E {
    char p[0x14]; f32 x, y, z, w;
    char p24[0xc4 - 0x24]; int xc4; char pc8[0x254 - 0xc8]; int x254;
    char p258[0x310 - 0x258]; R *x310; char p314[0x320 - 0x314]; f32 x320;
    char p324[0x340 - 0x324]; s8 x340; s8 x341;
    char p342[0x588 - 0x342]; struct E **x588; char p58c[0x598 - 0x58c]; int x598;
} E;
typedef struct { char p[0x2c]; E *x2c; } B;
typedef struct { char p[0x2c]; E *x2c; B *x30; char p34[0xf8 - 0x34]; void *xf8; char pfc[0x11a - 0xfc]; s8 x11a; } A;
extern void *sda_m7538;
extern u8 Grid_RayBlocked(void *, V4 *, V4 *, int, f32, int);
extern void GrabModule_TryVictim(A *, E *);
extern double atan2(double, double);
extern double cos(double);
extern double sin(double);
static inline void roty(V4 *v, f32 a) {
    f32 x = v->x;
    f32 c = cos(a);
    f32 s = sin(a);
    v->x = v->x * c + v->z * s;
    v->z = x * -s + v->z * c;
}
static inline u8 chk(E *e) { u8 r; if (e->x340 >= e->x310->x5c || e->x341 >= e->x310->x61) r = 1; else r = 0; return r; }
void GrabModule_ChooseVictim(A *a, u8 flag) {
    u8 res = 0;
    E *e = a->x2c;
    if (e->xc4 == 9 && e->x598 != 0) {
        if (a->x11a > 4 || chk(e)) {
            if (e->x320 <= 25.0f) {
                res = 1;
            } else {
                E *t = a->x30->x2c;
                if (t) {
                    V4 off;
                    V4 p;
                    V4 dir;
                    f32 ang;
                    p.x = e->x;
                    p.y = e->y;
                    p.z = e->z;
                    p.w = e->w;
                    ang = atan2(t->x - a->x2c->x, t->z - a->x2c->z);
                    off.x = 0.0f;
                    off.y = 4.0f;
                    off.z = 0.5f;
                    roty(&off, ang);
                    p.x += off.x;
                    p.y += off.y;
                    p.z += off.z;
                    dir.x = 0.0f;
                    dir.y = -3.0f;
                    dir.z = 15.0f;
                    roty(&dir, ang);
                    if (Grid_RayBlocked(sda_m7538, &p, &dir, 2, 0.5f, 0)) res = 1;
                }
            }
        }
    }
    if (!res) {
        if (a->xf8 == 0) {
            int n = a->x2c->x598;
            int i;
            for (i = 0; i < n; i++) {
                E *q = a->x2c->x588[i];
                if (q != a->x30->x2c && q->x254 == 0x20) GrabModule_TryVictim(a, q);
            }
        }
        if (a->xf8 == 0) {
            int i;
            int n = a->x2c->x598;
            for (i = 0; i < n; i++) {
                E *q = a->x2c->x588[i];
                if (q != a->x30->x2c && q->x254 != 0x20) GrabModule_TryVictim(a, q);
            }
        }
    }
    if (a->xf8 == 0 && flag && a->x30->x2c) GrabModule_TryVictim(a, a->x30->x2c);
}
