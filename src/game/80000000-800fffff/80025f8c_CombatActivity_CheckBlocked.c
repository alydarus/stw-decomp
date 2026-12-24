/* 80025f8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_CheckBlocked */
/* Field names: character_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct S { ActivityData base; char p10[0x3a - 0x10]; Bits8 f3a; } S;
extern char D_803c6124[];
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern void Tactics_ClearMullerCounts(void *);
extern void WeaponTrails_Stop(char *, Character *);
extern void WeaponTrails_StopTemporary(char *, Character *);
extern void Character_RumbleShort(Character *);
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
/* the original reads byte 0x239 again for the clear (second lbz at 0x80025fb0), as 800ae048 does with 0x234:
   accessor with a const pointer */
static inline u8 hitFlag(const Character *e) { return e->flags239.b4; }
int CombatActivity_CheckBlocked(S *s) {
    Character *e;
    if (hitFlag(s->base.owner)) {
        s->base.owner->flags239.b4 = 0;
        if (s->base.owner->char_type == 0) {
            /* attack moves of the player. The compare tree at 0x80025fd4 tests the limits 0x40, 0x4b, 0x45 and 0x66 although
               they all lead past the switch, so these cases are listed in the original. NEEDS A RULING: the DOL
               shows that ranges end at 0x35 and 0x65 (cmpwi 0x36 at 0x80025fec, cmpwi 0x66 at 0x80026024) but not where they
               begin; 0x31 and 0x64 are guesses (0x2c and 0x60 give the same code). */
            switch (s->base.owner->anim.clip_id) {
            case 0x31: case 0x32: case 0x33: case 0x34: case 0x35:
                break;
            case 0x36: case 0x37: case 0x38: case 0x39: case 0x3b: case 0x41:
                return 0;
            case 0x3a:
            case 0x3c: case 0x3d: case 0x3e: case 0x3f:
            case 0x45:
            case 0x4b:
            case 0x64: case 0x65:
                break;
            }
        }
        s->base.flags.half.f6 = 5;
        s->base.owner->flags235.b4 = 0;
        Tactics_ClearMullerCounts(&s->base.owner->health);
        s->base.owner->health.attack_state = 0;
        s->f3a.b0 = 0;
        e = s->base.owner;
        e->flags5d1.b1 = 0;
        if (e->flags5d1.b0) {
            if (e->char_type) WeaponTrails_StopTemporary(D_803c6124, e);
            else WeaponTrails_Stop(D_803c6124, e);
        }
        e = s->base.owner;
        if (e->char_type == 0) {
            setanim(e, 0x75, 0.0f, 2.0f, 1);
            Character_RumbleShort(s->base.owner);
        } else {
            setanim(e, 0x75, 0.0f, 1.0f, 1);
        }
        return 1;
    }
    return 0;
}
