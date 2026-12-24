/* 80206928 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80206928 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float m[4][4]; } M44;
typedef struct { float x, y, z; } V3;
typedef struct { char p[4]; int x4; char p8[0x624 - 8]; u8 x624[0x10]; } T;
typedef struct { char p[0x188]; T *skeleton; M44 *bone_matrices; char p190[0x233 - 0x190]; F8 f233; char p234[4]; u8 b238; } Q;
typedef struct { char p[0x20]; Q *x20; char p24[0x54 - 0x24]; F8 f54; char p55[3]; u8 b58; } O;
extern M44 D_803d8450;
extern char D_8038d6b8[];
extern char *sda_m69c0;
extern void fn_8015e46c(Q *, int, int);
extern void fn_8028f958(char *, Q *, s8);
extern void HitCharactersInRadius(char *, V3 *, int, float, Q *);
extern void fn_80206254(O *);
static inline u8 gidx(Q *q, int c) {
    T *t = q->skeleton;
    u8 idx;
    if (t == 0) return 0;
    idx = t->x624[c];
    if (idx >= t->x4) idx = t->x624[0];
    return idx;
}
static inline M44 *getm(Q *q, int c) {
    u8 idx;
    if (q->skeleton == 0) return &D_803d8450;
    idx = q->skeleton->x624[c];
    if (idx >= q->skeleton->x4) idx = q->skeleton->x624[0];
    return &q->bone_matrices[idx];
}
static inline void set3(V3 *t, float x, float y, float z) { t->x = x; t->y = y; t->z = z; }
void fn_80206928(O *o) {
    Q *e = o->x20;
    if (e->b238 == 0 && e->f233.a3 && !o->b58) {
        M44 *m;
        V3 p;
        fn_8015e46c(e, 0x2f, -1);
        fn_8028f958(sda_m69c0 + 0x54, o->x20, gidx(o->x20, 0));
        m = getm(o->x20, 0);
        set3(&p, m->m[0][3], m->m[1][3], m->m[2][3]);
        HitCharactersInRadius(D_8038d6b8, &p, 5, 5.0f, o->x20);
        o->f54.a5 = 1;
        o->b58 = 1;
    }
    fn_80206254(o);
}
