/* 8013a3d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8013a3d4; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* ORIGINAL READS UNSET VALUE: f3 at 8013a470: nothing in the function sets it before the read (a fourth component left out). */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float m[4][4]; } M44;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[16]; } Mo;
typedef struct { char p[0x188]; Mo *skeleton; M44 *bone_matrices; char p190[0x23c - 0x190]; float x23c; char p240[0x5cc - 0x240]; int loaded; } E;
typedef struct { char p[0x2c]; E *host; char p30[8]; short h38; char p3a[2]; int target; char p40[0x70 - 0x40]; float max_dist; float move_timer; char p78[4]; F8 flags7c; } O;
typedef struct { char p[0x753]; F8 flags753; } G;
extern G D_80448bc0;
extern M44 D_803a8578;
extern char D_803c76ec[];
extern void Fireballs_LaunchStationary(char *, V4 *, E *);
static inline M44 *getm(E *q, int c) {
    u8 idx;
    if (q->skeleton == 0) return &D_803a8578;
    idx = q->skeleton->bone_map[c];
    if (idx >= q->skeleton->bone_count) idx = q->skeleton->bone_map[0];
    return &q->bone_matrices[idx];
}
static inline void set4(V4 *t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
void fn_8013a3d4(O *o) {
    D_80448bc0.flags753.a1 = 0;
    if (o->host->loaded != 0) {
        M44 *x;
        V4 t;
        float w;
        x = getm(o->host, 9);
        set4(&t, x->m[0][3], x->m[1][3], x->m[2][3], w);
        Fireballs_LaunchStationary(D_803c76ec + 0x9c8, &t, o->host);
        o->host->loaded = 0;
    }
    o->host->x23c = -6.0f;
    o->flags7c.a3 = 0;
    o->flags7c.a6 = 0;
    o->flags7c.a0 = 0;
    o->flags7c.a1 = 1;
    o->flags7c.a2 = 1;
    o->h38 = 0;
    o->move_timer = -1.0f;
    o->target = 0;
    o->max_dist = 1e30f;
}
