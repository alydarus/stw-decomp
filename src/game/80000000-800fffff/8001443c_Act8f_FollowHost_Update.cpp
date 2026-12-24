/* 8001443c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act8f_FollowHost_Update */
/* Field names: bone_matrices, skeleton (character_generated.h); bone_map (skeleton_generated.h). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } F8;
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;
typedef struct { float m0, m4, m8, mc, m10, m14, m18, m1c, m20, m24, m28, m2c, p[4]; } M;
typedef struct { char p[4]; int x4; char p8[0x624 - 8]; u8 bone_map[0x23]; } Tb;
typedef struct { char p[6]; u16 x6; char p8[0x188 - 8]; Tb *skeleton; M *bone_matrices; } A;
struct VO { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual V3 *v36(); };
typedef struct { F8 f0; char p1[0xf]; float x10, x14, x18; char p1c[4]; A *x20; unsigned int x24; VO *x28; int x2c; } O;
extern "C" M D_8034dbc0;
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(O *, V4 *);
static inline u8 bone(Tb *t, int c) {
    u8 idx = (s8)c;
    if ((s8)c < 0x23) idx = t->bone_map[(s8)c];
    if (idx >= t->x4) idx = t->bone_map[0];
    return idx;
}
static inline M *mat(A *a, int idx) {
    u8 i;
    if (a->skeleton == 0) return &D_8034dbc0;
    i = (s8)idx;
    if ((s8)idx < 0x23) i = a->skeleton->bone_map[(s8)idx];
    if (i >= a->skeleton->x4) i = a->skeleton->bone_map[0];
    return &a->bone_matrices[i];
}
static inline M * mat__w(A *a, int idx) { return mat(a, idx); }
static inline void xf(V4 *v, O *o, M *m) { float w; set4(v, o->x10 * m->m0 + o->x14 * m->m4 + o->x18 * m->m8 + m->mc, o->x10 * m->m10 + o->x14 * m->m14 + o->x18 * m->m18 + m->m1c, o->x10 * m->m20 + o->x14 * m->m24 + o->x18 * m->m28 + m->m2c, w); }

static inline u8 check(O *o) {
    if (!o->x20) return 0;
    if (o->x24 != o->x20->x6) { o->x20 = 0; return 0; }
    return 1;
}
extern "C" void Act8f_FollowHost_Update(O *o);
void Act8f_FollowHost_Update(O *o) {
    V4 v;
    if (o->x28) {
        float w;
        V3 *p = o->x28->v36();
        set4(&v, p->x + o->x10, p->y + o->x14, p->z + o->x18, w);
    } else {
        if (check(o)) {
            float w;
            M *m = mat__w(o->x20, (s8)o->x2c);
            xf(&v, o, m);
        } else {
            o->f0.b2 = 1;
            o->f0.b1 = 1;
            return;
        }
    }
    SetMoveGoal__8ActivityFRC4Vec4(o, &v);
}
