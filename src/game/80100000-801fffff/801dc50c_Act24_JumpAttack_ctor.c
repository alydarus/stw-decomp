/* 801dc50c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act24_JumpAttack_ctor; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct Q { char p0[0x548]; void *combat_mgr; } Q;
typedef struct O { ActivityData base; char p10[0x8]; Q *target; char p1c[0x54]; float start_vel_y; float start_y; } O;
extern char __vt__16Act24_JumpAttack[];
extern char D_803af484[];
extern Character *sda_m7708;
extern void __ct__10AttackBaseFP9CharacteriP9CharacterPC2V4(O *, Character *, int, void *, void *);
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern void CombatActivity_SetState2(O *);
extern void CombatManager_post_note8(void *, Character *);
extern void SoundEvents_PlayOnCharacter(void *, int, Character *);
O *Act24_JumpAttack_ctor(O *o, Character *p, void *a, void *b, int c) {
    float u;
    __ct__10AttackBaseFP9CharacteriP9CharacterPC2V4(o, p, 0x24, a, b);
    o->base.vtbl = __vt__16Act24_JumpAttack;
    p->state30c.b1 = 1;
    o->base.flags.byte.hi.b1 = 0;
    o->base.flags.byte.hi.b2 = 0;
    if (p->anim.flags.b0) ActorAnimView_CaptureBlendPose(&p->anim);
    p->anim.clip_id = c;
    p->anim.time = 0.0f;
    p->anim.speed = 1.6f;
    p->anim.frame = p->anim.time / 0.05f;
    p->anim.flags.b0 = 1;
    p->anim.loop_start = p->anim.time;
    p->anim.loop_end_frame = p->anim.frame + 2;
    { float e = 0.05f * (float)p->anim.loop_end_frame; p->anim.loop_length = e - p->anim.loop_start; }
    MatrixBlock_StartClip(&p->anim, &p->anim);
    CombatActivity_SetState2(o);
    o->start_vel_y = p->vel.y;
    o->start_y = p->pos.y;
    o->base.flags.byte.hi.b4 = 0;
    p->flags234.b0 = 1;
    p->hang_time = 0;
    p->vel.x = 0.0f;
    p->vel.y = 16.0f;
    p->vel.z = 0.0f;
    p->vel.w = u;
    p->flags233.b6 = 0;
    p->flags233.b7 = 1;
    if (o->target && o->target->combat_mgr) CombatManager_post_note8(o->target->combat_mgr, p);
    if (p == sda_m7708) {
        switch (p->weapon_kind) {
        case 0: SoundEvents_PlayOnCharacter(D_803af484, 0x5a, p); break;
        case 3:
        case 5: SoundEvents_PlayOnCharacter(D_803af484, 0x5d, p); break;
        case 1: SoundEvents_PlayOnCharacter(D_803af484, 0x5b, p); break;
        case 2: SoundEvents_PlayOnCharacter(D_803af484, 0x5c, p); break;
        }
    }
    return o;
}
