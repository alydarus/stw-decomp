/* 80155ba8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80155ba8 */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float m[4][4]; } M44;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[4]; int x4; char p8[0x624 - 8]; u8 x624[6]; u8 x62a; } T;
typedef struct { char p[0x14]; float x14, x18, x1c; char p20[0x54 - 0x20]; float basis_zz; char p58[0x188 - 0x58]; T *skeleton; M44 *bone_matrices; } Q;
typedef struct { char p[0x20]; Q *x20; } N;
typedef struct { N *p; } NP;
typedef struct { char pad[0x30c]; N *p; } RQ;
typedef struct { char p[0x30c]; NP x30c[8]; } R;
typedef struct { struct F8 f0; char p1[3]; Q *x4; char p8[0x14 - 8]; float x14; float x18; s8 x1c; } O;
extern M44 D_803a89d0;
extern float D_80360434[];
extern R *fn_80155e18(void);
extern void SetMoveGoal__8ActivityFRC4Vec4(O *, V4 *);
static inline M44 *getm(const Q *q) {
    u8 idx;
    if (q->skeleton == 0) return &D_803a89d0;
    idx = q->skeleton->x62a;
    if (idx >= q->skeleton->x4) idx = q->skeleton->x624[0];
    return &q->bone_matrices[idx];
}
static inline void set3(V4 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
void fn_80155ba8(O *o) {
    V4 d;
    V4 b;
    float w;
    s8 k = o->x1c;
    RQ *r = (RQ *)((NP *)fn_80155e18() + k);
    M44 *m = getm(r->p->x20);
    float ax, ay, az, bx, by, bz;
    Q *p;
    M44 *n;
    V4 *pb = &b;
    az = m->m[2][3];
    ay = m->m[1][3];
    ax = m->m[0][3];
    p = o->x4;
    n = getm(p);
    bz = n->m[2][3]; by = n->m[1][3]; bx = n->m[0][3]; set3(pb, bx, by, bz);
    set4(&d, ax - (pb->x - p->x14), ay - (pb->y - p->x18), az - (pb->z - p->x1c), w);
    SetMoveGoal__8ActivityFRC4Vec4(o, &d);
    if (o->f0.a2) return;
    {
    float q = 0.25f;
    o->x18 = o->x18 + D_80360434[1];
    if (o->x18 < 4.0f) {
        o->x4->basis_zz = (o->x14 - 0.1f) * (o->x18 * q) + 0.1f;
    } else {
        o->x4->basis_zz = o->x14;
        o->f0.a2 = 1;
        o->f0.a1 = 1;
    }
    }
}
