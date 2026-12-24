/* 800ae6fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_BlockImpact_Start */
/* Field names: impact, damage: 800ae93c deals them to the target */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h; yaw_changed as
 * in 80017ab8 (set when yaw is written with a new value). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct Skeleton { char p[0x61c]; int battle_table; } Skeleton;
typedef struct S { Bits8 f0; char p1[3]; Character *owner; char p8[0x10 - 8]; Character *target; unsigned int target_uid; u16 impact; char p1a[2]; int damage; } S;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern void Character_RumbleShort(Character *);
extern void SoundSystem_PlayAt(int, float *, int);
extern double atan2(double, double);
static inline float f2t(int n) { return 0.05f * (float)n; }
static inline void setanim(Character *e, int id, float start, float spd, u8 loop) {
    if (e->anim.flags.b0) ActorAnimView_CaptureBlendPose(&e->anim);
    e->anim.clip_id = id;
    e->anim.time = start;
    e->anim.speed = spd;
    e->anim.frame = (int)(e->anim.time / 0.05f);
    e->anim.flags.b0 = loop;
    if (loop) {
        e->anim.loop_start = e->anim.time;
        e->anim.loop_end_frame = e->anim.frame + 2;
        e->anim.loop_length = f2t(e->anim.loop_end_frame) - e->anim.loop_start;
    }
    MatrixBlock_StartClip(&e->anim, &e->anim);
}
static inline void setang(Character *e, float v) {
    if (e->yaw != v) e->yaw_changed = 1;
    e->yaw = v;
}
void Start__20Activity_BlockImpactFPC2V4P9Characteriii(S *s, V3 *pos, Character *t, u8 c, u16 k, int m) {
    Character *e;
    int id;
    s->owner->state30c.b3 = 1;
    s->f0.b1 = 0;
    s->f0.b3 = 1;
    if (s->owner->char_type == 0xe || s->owner->char_type == 0xf || s->owner->char_type == 0x4e || s->owner->char_type == 0x37) s->f0.b3 = 0;
    id = 0x9a;
    if (c) {
        e = s->owner;
        id = 0x9b;
        switch (e->char_type) {
        case 0: case 7:
            if (e->anim.skeleton->battle_table != 0x50) SoundSystem_PlayAt(0x44, &e->pos.x, 0);
        }
    }
    s->target = t;
    if (t) s->target_uid = t->uid;
    s->impact = k;
    s->damage = m;
    if (pos) setang(s->owner, atan2(pos->x - s->owner->pos.x, pos->z - s->owner->pos.z));
    setanim(s->owner, id, 0.0f, 1.0f, 1);
    s->owner->flags5d0.b1 = 1;
    if (s->owner->char_type == 0) Character_RumbleShort(s->owner);
    if (t && t->char_type == 0) Character_RumbleShort(t);
}
