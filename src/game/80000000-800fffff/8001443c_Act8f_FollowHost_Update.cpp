/* 8001443c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act8f_FollowHost_Update */
/* Field names: follows either an entity or a bone of a host character, at an offset */
/* Field names: bone_matrices, skeleton (character_generated.h); bone_map (skeleton_generated.h). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef struct { float m0, m4, m8, mc, m10, m14, m18, m1c, m20, m24, m28, m2c, p[4]; } M;
typedef struct { char p[4]; int x4; char p8[0x624 - 8]; u8 bone_map[0x23]; } Tb;
typedef struct { char p[6]; u16 x6; char p8[0x188 - 8]; Tb *skeleton; M *bone_matrices; } A;
struct VO { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual V3 *v36(); };
typedef struct { ActivityData base; float offset_x, offset_y, offset_z; char p1c[4]; A *host; unsigned int host_uid; VO *entity; int bone; } O;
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
static inline void xf(V4 *v, O *o, M *m) { float w; set4(v, o->offset_x * m->m0 + o->offset_y * m->m4 + o->offset_z * m->m8 + m->mc, o->offset_x * m->m10 + o->offset_y * m->m14 + o->offset_z * m->m18 + m->m1c, o->offset_x * m->m20 + o->offset_y * m->m24 + o->offset_z * m->m28 + m->m2c, w); }

static inline u8 check(O *o) {
    if (!o->host) return 0;
    if (o->host_uid != o->host->x6) { o->host = 0; return 0; }
    return 1;
}
extern "C" void Update__16Act8f_FollowHostFv(O *o);
void Update__16Act8f_FollowHostFv(O *o) {
    V4 v;
    if (o->entity) {
        float w;
        V3 *p = o->entity->v36();
        set4(&v, p->x + o->offset_x, p->y + o->offset_y, p->z + o->offset_z, w);
    } else {
        if (check(o)) {
            float w;
            M *m = mat__w(o->host, (s8)o->bone);
            xf(&v, o, m);
        } else {
            o->base.flags.byte.hi.b2 = 1;
            o->base.flags.byte.hi.b1 = 1;
            return;
        }
    }
    SetMoveGoal__8ActivityFRC4Vec4(o, &v);
}
