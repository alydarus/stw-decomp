/* 80249db4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80249db4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Item of the effect 80193aec calls "gassed" (type 10, returned by 80249a70).
   Steps it: starts one particle a frame at the next bone of the owner while stop is 0. Returns 1 once stopped and empty.
   A is the Character: pos, skeleton and bone_matrices are the fields of character_generated.h, bone_count that of
   skeleton_generated.h. size: fourth word of a quad, -1 when unused. */
#include "match/ctx.h"
typedef struct V3 { float x, y, z; } V3;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct Q { char p[0xc]; unsigned int size; } Q;
typedef struct H { Q *block; u16 page; u16 slot; } H;
typedef struct E { char p[0x14]; H *quad; char p18[0x40 - 0x18]; } E;
typedef struct Mx { char p[0xc]; float x; char p10[0xc]; float y; char p20[0xc]; float z; char p30[0x10]; } Mx;
typedef struct Cnt { char p[4]; int bone_count; } Cnt;
typedef struct A {
    char p[0x14];
    V4 pos;
    char p24[0x188 - 0x24];
    Cnt *skeleton;
    Mx *bone_matrices;
} A;
typedef struct O {
    V4 pos;
    u8 stop;
    char p11[7];
    int bone;
    int live;
    char p20[8];
    A *owner;
    E e[32];
} O;
extern void fn_802495e8(E *, V3 *);
extern u8 fn_8024a070(E *, u8, const V3 *, float);
static inline E *slot(O *o, int i) {
    E *first = o->e;
    return &first[i];
}
static inline void setv(V3 *d, float x, float y, float z) {
    d->x = x;
    d->y = y;
    d->z = z;
}
u8 fn_80249db4(O *o, u8 update, float f) {
    V3 v;
    V4 z;
    int left;
    int i;
    u8 r;
    if (!o->stop) {
        int n = o->bone + 1;
        o->bone = n;
        if (n >= o->owner->skeleton->bone_count) o->bone = 0;
        if (o->live < 0x20) {
            int k;
            for (k = 0; k < 0x20; k++) {
                E *e = slot(o, k);
                if (e->quad->block[e->quad->slot].size == 0xffffffff) {
                    Mx *m = &o->owner->bone_matrices[o->bone];
                    setv(&v, m->x, m->y, m->z);
                    fn_802495e8(e, &v);
                    o->live++;
                    break;
                }
            }
        }
    }
    left = o->live;
    for (i = 0; left != 0 && i < 0x20; i++) {
        E *e = slot(o, i);
        if (e->quad->block[e->quad->slot].size != 0xffffffff) {
            z.x = 0.0f;
            z.y = 0.0f;
            z.z = 0.0f;
            left--;
            if (!fn_8024a070(e, update, (V3 *)&z, f)) {
                e->quad->block[e->quad->slot].size = 0xffffffff;
                o->live--;
            }
        }
    }
    {
        A *a = o->owner;
        o->pos.x = a->pos.x;
        o->pos.y = a->pos.y;
        o->pos.z = a->pos.z;
        o->pos.w = a->pos.w;
    }
    r = 0;
    if (o->stop && o->live == 0) r = 1;
    return r;
}
