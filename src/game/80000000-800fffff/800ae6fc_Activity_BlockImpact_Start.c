/* 800ae6fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_BlockImpact_Start */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h; yaw_changed as
 * in 80017ab8 (set when yaw is written with a new value). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z; } V3;
typedef struct { char p[0x61c]; int battle_table; } AT;
typedef struct E { char p[6]; u16 uid; char p8[0x14 - 8]; float pos_x; float pos_y; float pos_z; char p20[0x50 - 0x20]; float yaw; char p54[0xc4 - 0x54];
    int char_type; char pc8[0xe0 - 0xc8];
    char anim[0x188 - 0xe0]; AT *skeleton; char p18c[0x194 - 0x18c];
    int anim_frame; float anim_time; float anim_rate; float anim_loop_start; float anim_loop_duration; int anim_loop_end_frame; int anim_id; F8 anim_flags; char p1b1[0x1c4 - 0x1b1]; u8 yaw_changed;
    char p1c5[0x30c - 0x1c5]; F8 state30c; char p30d[0x5d0 - 0x30d]; F8 flags5d0; } E;
typedef struct S { F8 f0; char p1[3]; E *owner; char p8[0x10 - 8]; E *target; unsigned int target_uid; u16 x18; char p1a[2]; int x1c; } S;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern void Character_RumbleShort(E *);
extern void fn_8015a14c(int, float *, int);
extern double atan2(double, double);
static inline float f2t(int n) { return 0.05f * (float)n; }
static inline void setanim(E *e, int id, float start, float spd, u8 loop) {
    if (e->anim_flags.a0) ActorAnimView_CaptureBlendPose(e->anim);
    e->anim_id = id;
    e->anim_time = start;
    e->anim_rate = spd;
    e->anim_frame = (int)(e->anim_time / 0.05f);
    e->anim_flags.a0 = loop;
    if (loop) {
        e->anim_loop_start = e->anim_time;
        e->anim_loop_end_frame = e->anim_frame + 2;
        e->anim_loop_duration = f2t(e->anim_loop_end_frame) - e->anim_loop_start;
    }
    MatrixBlock_StartClip(e->anim, e->anim);
}
static inline void setang(E *e, float v) {
    if (e->yaw != v) e->yaw_changed = 1;
    e->yaw = v;
}
void Activity_BlockImpact_Start(S *s, V3 *pos, E *t, u8 c, u16 k, int m) {
    E *e;
    int id;
    s->owner->state30c.a3 = 1;
    s->f0.a1 = 0;
    s->f0.a3 = 1;
    if (s->owner->char_type == 0xe || s->owner->char_type == 0xf || s->owner->char_type == 0x4e || s->owner->char_type == 0x37) s->f0.a3 = 0;
    id = 0x9a;
    if (c) {
        e = s->owner;
        id = 0x9b;
        switch (e->char_type) {
        case 0: case 7:
            if (e->skeleton->battle_table != 0x50) fn_8015a14c(0x44, &e->pos_x, 0);
        }
    }
    s->target = t;
    if (t) s->target_uid = t->uid;
    s->x18 = k;
    s->x1c = m;
    if (pos) setang(s->owner, atan2(pos->x - s->owner->pos_x, pos->z - s->owner->pos_z));
    setanim(s->owner, id, 0.0f, 1.0f, 1);
    s->owner->flags5d0.a1 = 1;
    if (s->owner->char_type == 0) Character_RumbleShort(s->owner);
    if (t && t->char_type == 0) Character_RumbleShort(t);
}
