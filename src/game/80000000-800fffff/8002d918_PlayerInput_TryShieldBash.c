/* 8002d918 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_TryShieldBash */
/* Field names: character_generated.h; activity_id (8003fa74 +0x24c..0x2cc); dir_x, dir_y, dir_z (800798b0);
   aim_target (801d9f38). */
#include "match/ctx.h"
/* clean rewrite: a queued attack press (A or B) starts the matching move */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { Bits8 f; char p[11]; } T;
typedef struct Skeleton { char p[0xc]; AnimClip *anim_data[1]; } Skeleton;
typedef struct Q { int *x0; int x4; } Q;
typedef struct W { Q *q; u8 x4; char p5[0x18 - 5]; float dir_x, dir_y, dir_z; } W;
typedef struct S { char p[0x20]; Character *owner; char p24[0x58 - 0x24]; W *pad; } S;
extern T D_80385940[];
extern T D_80385970[];
extern s8 sda_m77cc;
extern int sda_m77d0;
extern float sda2_m7cc0;
extern u8 Pad_ShieldTriggerHeld(int);
extern void *Character_FindEnemyInDirection(Character *, void *, int, void *, int, float);
extern void Activities_StartShieldBashPoint(Bits8 *, V4 *, int, int);
extern void Activities_StartShieldBashTarget(Bits8 *, void *, int, int);
extern void Activities_StartShieldBashNoTarget(Bits8 *, int, int);
/* pad tables: D_80385970 = buttons held this frame, D_80385940 = last frame (bit a7 = attack A, a6 = attack B) */
static inline u8 PressedA(Q **pad) {
    u8 r;
    if ((*pad)->x4 >= 0) {
        int i = *(*pad)->x0;
        r = 0;
        if (D_80385970[i].f.b7 && !D_80385940[i].f.b7) r = 1;
    } else {
        r = 0;
    }
    return r;
}
static inline u8 PressedB(Q **pad) {
    u8 r;
    if ((*pad)->x4 >= 0) {
        int i = *(*pad)->x0;
        r = 0;
        if (D_80385970[i].f.b6 && !D_80385940[i].f.b6) r = 1;
    } else {
        r = 0;
    }
    return r;
}
static inline void Play(S *s, void *at, int id) {
    if (at) Activities_StartShieldBashTarget(&s->owner->activity.data.flags.byte.hi, at, id, 1);
    else Activities_StartShieldBashNoTarget(&s->owner->activity.data.flags.byte.hi, id, 1);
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
    Character *e;
    V4 pos;
    if (!sda_m77cc) {
        sda_m77d0 = 4;
        sda_m77cc = 1;
    }
    if (Pad_ShieldTriggerHeld(*s->pad->q->x0)) {
        e = s->owner;
        if (e->activity.data.flags.half.f1) {
            busy = 1;
        } else if (e->activity.data.id == 0x1e) {
            if ((e->anim.skeleton->anim_data[e->anim.clip_id]->length - e->anim.time) / e->anim.speed < 0.2f) {
                if (PressedA(&s->pad->q)) sda_m77d0 = 0;
                if (PressedB(&s->pad->q)) sda_m77d0 = 1;
            }
        } else {
            sda_m77d0 = 4;
        }
    }
    if (busy) {
    which = 4;
    if (PressedA(&s->pad->q)) which = 0;
    if (PressedB(&s->pad->q)) which = 1;
    if (sda_m77d0 != 4) {
        which = sda_m77d0;
        sda_m77d0 = 4;
    }
    if (which != 4) {
    id = AttackSound(which);
    e = s->owner;
    if (e->flags5d0.b0) at = e->aim_target;
    else at = Character_FindEnemyInDirection(e, &s->pad->dir_x, 1, 0, 0, sda2_m7cc0);
    if (id == 0x62) {
        Character *t;
        W *w = s->pad;
        if (w->x4) {
            V4 p;
            float k = 10.0f;
            float dz = w->dir_z * k;
            float dy = w->dir_y * k;
            float dx = w->dir_x * k;
            t = s->owner;
            pos.z = t->pos.z + dz;
            pos.y = t->pos.y + dy;
            pos.x = t->pos.x + dx;
            p.x = pos.x;
            p.y = pos.y;
            p.z = pos.z;
            p.w = pos.w; /* ORIGINAL READS UNSET VALUE: pos.w is never written, f31 stored at 0x8002dc38 (DOL 8002dc38; fix for PC port) */
            Activities_StartShieldBashPoint(&t->activity.data.flags.byte.hi, &p, id, 1);
        } else Play(s, at, id);
    } else Play(s, at, id);
    return 1;
    }
    }
    return 0;
}
