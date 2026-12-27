/* 8013a3d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BeowulfTacticalModule_stop; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* ORIGINAL READS UNSET VALUE: f3 at 8013a470: nothing in the function sets it before the read (a fourth component left out). */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct Skeleton { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[16]; } Skeleton;
typedef struct { char p[0x2c]; Character *host; char p30[8]; short h38; char p3a[2]; int target; char p40[0x70 - 0x40]; float max_dist; float move_timer; char p78[4]; Bits8 flags7c; } O;
typedef struct { char p[0x753]; Bits8 flags753; } G;
extern G D_80448bc0;
extern M44 D_803a8578;
extern char D_803c76ec[];
extern void Fireballs_LaunchStationary(char *, V4 *, Character *);
static inline M44 *getm(Character *q, int c) {
    u8 idx;
    if (q->anim.skeleton == 0) return &D_803a8578;
    idx = q->anim.skeleton->bone_map[c];
    if (idx >= q->anim.skeleton->bone_count) idx = q->anim.skeleton->bone_map[0];
    return &q->anim.bone_matrices[idx];
}
static inline void set4(V4 *t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
void BeowulfTacticalModule_stop(O *o) {
    D_80448bc0.flags753.b1 = 0;
    if (o->host->loaded != 0) {
        M44 *x;
        V4 t;
        float w;
        x = getm(o->host, 9);
        set4(&t, x->m[0][3], x->m[1][3], x->m[2][3], w);
        Fireballs_LaunchStationary(D_803c76ec + 0x9c8, &t, o->host);
        o->host->loaded = 0;
    }
    o->host->nearness_unread = -6.0f;
    o->flags7c.b3 = 0;
    o->flags7c.b6 = 0;
    o->flags7c.b0 = 0;
    o->flags7c.b1 = 1;
    o->flags7c.b2 = 1;
    o->h38 = 0;
    o->move_timer = -1.0f;
    o->target = 0;
    o->max_dist = 1e30f;
}
