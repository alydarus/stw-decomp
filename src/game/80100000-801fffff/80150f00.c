/* 80150f00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80150f00 */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float m[4][4]; } M44;
typedef struct { char p[4]; int x4; char p8[0x624 - 8]; u8 x624[0x10]; } T;
typedef struct { char p[0x188]; T *skeleton; M44 *bone_matrices; } Q;
typedef struct { char p[0x14]; float x14; } R;
typedef struct { char p[4]; Q *x4; char p8[0x10 - 8]; float x10; char p14[0x20 - 0x14]; R *x20; } O;
extern M44 D_803a89d0;
extern float fn_80012ad0(float *);
static inline M44 *getm(Q *q, int c) {
    T *t = q->skeleton;
    u8 idx;
    if (t == 0) return &D_803a89d0;
    idx = t->x624[c];
    if (idx >= t->x4) idx = t->x624[0];
    return &q->bone_matrices[idx];
}
static inline float dy(Q *q, R *r) { return r->x14 - getm(q, 6)->m[0][3]; }
u8 fn_80150f00(O *o) {
    float d;
    if (o->x20 == 0) return 0;
    d = o->x20->x14 - o->x10;
    if (fn_80012ad0(&d) < 4.0f) return 1;
    d = dy(o->x4, o->x20);
    if (fn_80012ad0(&d) < 8.0f) return 1;
    return 0;
}
