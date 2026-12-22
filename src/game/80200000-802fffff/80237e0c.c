/* 80237e0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80237e0c */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[8]; float x8; char q[0x18 - 0xc]; float x18; char r[0x38 - 0x1c]; float x38; float x3c; } E;
typedef struct { char p[0xc]; E *e[1]; } L;
typedef struct { char p[0x184]; float x184; L *skeleton; char q[0x198 - 0x18c]; float anim_time; char r[0x1ac - 0x19c]; int anim_id; } P;
typedef struct { int x0; P *x4; char p[0x20 - 8]; float x20; float x24; } O;
typedef struct { float x, y, z; } V3;
extern float D_80360434[];
extern u8 fn_80239138(O *);
void fn_80237e0c(O *o, V3 *out) {
    P *p = o->x4;
    E *e = p->skeleton->e[p->anim_id];
    float h = e->x18 * p->x184;
    float w = e->x8;
    u8 ok = 1;
    if (fn_80239138(o) && o->x4->anim_time >= e->x38) {
        h = o->x4->x184 * e->x3c;
        ok = 0;
        out->y = o->x24 - h;
    }
    if (ok) {
        float k = h / w;
        float t = k * D_80360434[1];
        float m = t * o->x20;
        out->y += m - t;
    }
}
