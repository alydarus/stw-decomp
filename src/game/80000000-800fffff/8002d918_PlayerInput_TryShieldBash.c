/* 8002d918 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_TryShieldBash */
/* Field names: character_generated.h; activity_id (8003fa74 +0x24c..0x2cc); dir_x, dir_y, dir_z (800798b0);
   aim_target (801d9f38). */
#include "match/ctx.h"
/* clean rewrite: a queued attack press (A or C) starts the matching move */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { F8 f; char p[11]; } T;
typedef struct { char p[8]; float x8; } K8;
typedef struct { char p[0xc]; K8 *xc[1]; } A188;
typedef struct E { char p[0x14]; float pos_x, pos_y, pos_z; char p20[0x188 - 0x20]; A188 *skeleton; char p18c[0x198 - 0x18c]; float anim_time; float anim_rate;
    char p1a0[0x1ac - 0x1a0]; int anim_id; char p1b0[0x24c - 0x1b0]; F8 f24c; F8 f24d; char p24e[0x254 - 0x24e]; int activity_id;
    char p258[0x5c0 - 0x258]; void *aim_target; char p5c4[0x5d0 - 0x5c4]; F8 f5d0; } E;
typedef struct Q { int *x0; int x4; } Q;
typedef struct W { Q *q; u8 x4; char p5[0x18 - 5]; float dir_x, dir_y, dir_z; } W;
typedef struct S { char p[0x20]; E *owner; char p24[0x58 - 0x24]; W *pad; } S;
typedef struct { float x, y, z, w; } V4;
extern T D_80385940[];
extern T D_80385970[];
extern s8 sda_m77cc;
extern int sda_m77d0;
extern float sda2_m7cc0;
extern u8 Pad_ShieldTriggerHeld(int);
extern void *Character_FindEnemyInDirection(E *, void *, int, int, int, float);
extern void Activities_StartShieldBashPoint(F8 *, V4 *, int, int);
extern void Activities_StartShieldBashTarget(F8 *, void *, int, int);
extern void Activities_StartShieldBashNoTarget(F8 *, int, int);
/* pad tables: D_80385970 = buttons held this frame, D_80385940 = last frame (bit a7 = attack A, a6 = attack C) */
static inline u8 PressedA(Q **pad) {
    u8 r;
    if ((*pad)->x4 >= 0) {
        int i = *(*pad)->x0;
        r = 0;
        if (D_80385970[i].f.a7 && !D_80385940[i].f.a7) r = 1;
    } else {
        r = 0;
    }
    return r;
}
static inline u8 PressedC(Q **pad) {
    u8 r;
    if ((*pad)->x4 >= 0) {
        int i = *(*pad)->x0;
        r = 0;
        if (D_80385970[i].f.a6 && !D_80385940[i].f.a6) r = 1;
    } else {
        r = 0;
    }
    return r;
}
static inline void Play(S *s, void *at, int id) {
    if (at) Activities_StartShieldBashTarget(&s->owner->f24c, at, id, 1);
    else Activities_StartShieldBashNoTarget(&s->owner->f24c, id, 1);
}
/* move id for the chosen attack: 0x63 for A, 0x62 otherwise; built in r0 and copied to r31 (mr r31, r0 at 0x8002dba8) */
static inline u32 AttackSound(int which) {
    u32 t = 0x62;
    if (which == 0) t = 0x63;
    return t;
}
u8 PlayerInput_TryShieldBash(S *s) {
    u8 busy = 0;
    int which;
    int id;
    void *at;
    E *e;
    V4 pos;
    if (!sda_m77cc) {
        sda_m77d0 = 4;
        sda_m77cc = 1;
    }
    if (Pad_ShieldTriggerHeld(*s->pad->q->x0)) {
        e = s->owner;
        if (e->f24c.a1) {
            busy = 1;
        } else if (e->activity_id == 0x1e) {
            if ((e->skeleton->xc[e->anim_id]->x8 - e->anim_time) / e->anim_rate < 0.2f) {
                if (PressedA(&s->pad->q)) sda_m77d0 = 0;
                if (PressedC(&s->pad->q)) sda_m77d0 = 1;
            }
        } else {
            sda_m77d0 = 4;
        }
    }
    if (busy) {
    which = 4;
    if (PressedA(&s->pad->q)) which = 0;
    if (PressedC(&s->pad->q)) which = 1;
    if (sda_m77d0 != 4) {
        which = sda_m77d0;
        sda_m77d0 = 4;
    }
    if (which != 4) {
    id = AttackSound(which);
    e = s->owner;
    if (e->f5d0.a0) at = e->aim_target;
    else at = Character_FindEnemyInDirection(e, &s->pad->dir_x, 1, 0, 0, sda2_m7cc0);
    if (id == 0x62) {
        E *t;
        W *w = s->pad;
        if (w->x4) {
            V4 p;
            float k = 10.0f;
            float dz = w->dir_z * k;
            float dy = w->dir_y * k;
            float dx = w->dir_x * k;
            t = s->owner;
            pos.z = t->pos_z + dz;
            pos.y = t->pos_y + dy;
            pos.x = t->pos_x + dx;
            p.x = pos.x;
            p.y = pos.y;
            p.z = pos.z;
            p.w = pos.w; /* ORIGINAL READS UNSET VALUE: pos.w is never written, f31 stored at 0x8002dc38 (DOL 8002dc38; fix for PC port) */
            Activities_StartShieldBashPoint(&t->f24c, &p, id, 1);
        } else Play(s, at, id);
    } else Play(s, at, id);
    return 1;
    }
    }
    return 0;
}
