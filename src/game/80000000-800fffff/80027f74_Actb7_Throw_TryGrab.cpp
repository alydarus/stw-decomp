/* Actb7_Throw_TryGrab @ 80027f74  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6)
 * PowerState_is_lightning_active: all 24 direct GC calls to 0x801ee234 test bits 0..7 of the result; Xbox 0x724c7 tests AL.
 * fn_80206120: GC 0x8020612c forwards the seed and bound to 0x8007c1dc, which updates *r3 and returns the signed quotient in r3.
 * fn_8005ab3c: GC 0x80028060 passes owner+0x5f4; 0x8005ab20 loads the word from the same receiver before forwarding it at 0x8005ab28.
 * Activities_StartThrown: GC 0x8001fc50 saves incoming r4, 0x8001fc84 restores it into r5, and 0x80029944 reads +6 from that object.
 * ActorAnimView_CaptureBlendPose: GC 0x800281f4 passes owner+0xe0; 0x8007b3ec reads +0xb8 from that animation object.
 * MatrixBlock_StartClip: GC 0x800abb48 saves r3, 0x800abb4c reads +0xcc from r4, and 0x800abb64 defines r5 before use.
 * Xbox 0x7249a and 0x725b7 call the bone lookup and animation start. GC 0x80028028..0x8002803c uses signed and unsigned forms of the bone index.
 * GC 0x80028064 passes the stack point buffer; 0x8005ab64 selects a 64-byte entry and 0x8005ab6c sets a three-point loop.
 * GC 0x8002827c..0x80028284 rounds the product to single precision before the subtraction.
 * GC 0x800283c0..0x800283f0 materializes the flag before testing it. The owner is held across 0x80028358..0x80028360 and 0x8002837c..0x800283a4.
 * Xbox 0x72655, 0x7266c and 0x72681 subtract the three distance vectors; 0x1ad550 returns x*x + z*z.
 * fn_80012ad0: GC 0x80027fa8 passes the address of +0x20, and 0x80012ad0 reads the float through r3.
 * Actb7_Throw_TurnSideways: GC 0x80027fc0..0x80027fd4 passes the activity and comparison result; 0x80029658 tests its low byte.
 * CombatActivity_AimAndStepToTarget: GC 0x80027fdc passes the activity and 0x8002315c reads its owner at +4.
 * fn_802d1ea0: GC 0x800280c8..0x800280d0 passes dx and dz; 0x802d1eac forwards them to 0x802cf290, which saves f2/f1 as doubles.
 * SoundSystem_PlayCharacterSound: GC 0x80028464..0x8002846c supplies sound 0x2e and type -1; 0x8015e4a8 reads the default type from the owner.
 * clr_set: GC 0x800287a4 passes the activity; 0x800288f0 reads its target at +0x18.
 * GC 0x80028484..0x800284a8 holds one target pointer for three flag stores; Xbox 0x725d3/0x725da holds the owner across the flag and angle stores.
 */
/* Field names: victim, victim_uid: the character that is held (checked in the destructor 80027898); throw_target: what it is thrown at (80029318);
   saved_health_mode: 80027f74 keeps the mode of the victim, 80028d90 puts it back; clip: the hold animation that plays */
/* Field names: anim_player.h; character_generated.h; bone_map (skeleton_generated.h); offset_x, weapon
   (AnimMeta_parse 8003def8). */
#include "match/ctx.h"
#include "match/FP/study/fps.h"
#define INL_NO_SQRT
#include "include/game/inl_shared.h"
#include "match/anim_clip.h"
#include "include/game_enums.h"
#include "include/anim_ids.h"

struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
static inline f32 magXZ2(const V3 &v) { return v.x * v.x + v.z * v.z; }
struct M44 { f32 m[16]; };
struct K { int x0; int x4; int x8; AnimClip *anim_data[0x186]; u8 bone_map[0x23]; };
struct N {
    char p0[0xa8]; K *skeleton; M44 *bone_matrices; char pb0[4];
    int frame; f32 time; f32 speed; f32 loop_start; f32 loop_duration; int loop_end_frame; int clip_id; B8 flags; char pd1[3];
};
struct S24c { B8 x0; B8 lo; char p2[0x84 - 2]; };
struct O {
    char p0[0x14]; V3 pos; char p24[0x50 - 0x24]; f32 yaw; char p54[0xc0 - 0x54];
    char *power; int char_type; char pc8[0xe0 - 0xc8];
    N anim; char p1b4[0x1c4 - 0x1b4]; u8 yawChanged; char p1c5[0x233 - 0x1c5];
    B8 flags233; char p234[0x24c - 0x234]; S24c activity; char p2d0[0x30c - 0x2d0];
    B8 state30c; char p30d[0x34c - 0x30d]; int health_mode; char p350[0x5d0 - 0x350];
    B8 flags5d0; char p5d1[0x5f4 - 0x5d1]; s32 weapon_kind;
};
struct A {
    u16 x0_0 : 6, x0_6 : 4, x0_10 : 6;
    O *owner;
    char p8[0x18 - 8];
    O *victim;
    char p1c[0x44 - 0x1c];
    int clip;
    char p48[0x5c - 0x48];
    int saved_health_mode;
};

extern "C" {
extern M44 D_8034de30;
extern int D_80351b98[];
extern u32 D_80479650;
f32 fabsf_ptr(f32 *p);
void Actb7_Throw_TurnSideways(A *s, u8 rev);
void CombatActivity_AimAndStepToTarget(A *s);
void WeaponVolume_world_points(void *a0, int kind, V3 *out, const f32 *m);
u8 PowerState_is_lightning_active(char *p);
double atan2(double, double);
s32 Rng_int(u32 *seed, s32 n);
void ActorAnimView_CaptureBlendPose(N *p);
void MatrixBlock_StartClip(N *p, N *q);
void SoundSystem_PlayCharacterSound(O *o, u32 snd0, int type);
void Activities_StartThrown(S24c *t, O *p1, int p2, int p3);
void Actb7_Throw_HurtVictim(A *p);
}

static inline M44 *BoneMatrix(O *character, int bone) {
    K *skeleton = character->anim.skeleton;
    if (!skeleton) return &D_8034de30;
    s8 slot = bone;
    u8 index = slot;
    if (slot < 0x23) index = skeleton->bone_map[slot];
    if (index >= skeleton->x4) index = skeleton->bone_map[0];
    return &character->anim.bone_matrices[index];
}
static inline void StartClip(O *character, int clip, f32 time, f32 speed, int blendFrames) {
    if (character->anim.flags.b0) ActorAnimView_CaptureBlendPose(&character->anim);
    character->anim.clip_id = clip;
    character->anim.time = time;
    character->anim.speed = speed;
    character->anim.frame = (int)(character->anim.time / 0.05f);
    if (blendFrames) {
        character->anim.flags.b0 = 1;
        character->anim.loop_start = character->anim.time;
        character->anim.loop_end_frame = character->anim.frame + blendFrames;
        f32 end = 0.05f * character->anim.loop_end_frame;
        character->anim.loop_duration = end - character->anim.loop_start;
    }
    MatrixBlock_StartClip(&character->anim, &character->anim);
}

/* Tries to take hold of the victim. x0_6 tells what came of it: 2 grabbed, 4 nobody caught, 5 thrown back by a victim with its lightning on.
   Only the step 1 tries at all. */
extern "C" void TryGrab__11Actb7_ThrowFv(A *throwing)
{
    AnimClip *attack = throwing->owner->anim.skeleton->anim_data[throwing->owner->anim.clip_id];
    V3 points[4];
    if (fabsf_ptr(&attack->offset.x) > 0.1f) {
        Actb7_Throw_TurnSideways(throwing, attack->offset.x < 0.0f);
    } else {
        CombatActivity_AimAndStepToTarget(throwing);
    }
    if (throwing->x0_6 != 1) {
        return;
    }
    {
        int weapon = attack->meta.impact.weapon;
        WeaponVolume_world_points(&throwing->owner->weapon_kind, weapon, points, BoneMatrix(throwing->owner, D_80351b98[weapon])->m);
    }
    /* a victim with its lightning on: the thrower is hit instead, and turned to face the victim or its back to it, whichever is nearer */
    if (throwing->victim->power && PowerState_is_lightning_active(throwing->victim->power)) {
        f32 angle;
        throwing->owner->state30c.b0 = 1;
        throwing->owner->state30c.b1 = 0;
        {
            V3 toVictim = throwing->victim->pos - throwing->owner->pos;
            angle = atan2(toVictim.x, toVictim.z);
        }
        {
            f32 off = wrap(throwing->owner->yaw - angle, 6.2831855f);
            if (fabsf_ptr(&off) > 1.5707964f) {
                angle = wrap(3.1415927f + angle, 6.2831855f);
                StartClip(throwing->owner, Rng_int(&D_80479650, 2) + ANIM_IMPACT_2_BACK, 0.0f, 1.0f, 2);
            } else {
                StartClip(throwing->owner, Rng_int(&D_80479650, 2) + ANIM_IMPACT_2_FRONT, 0.0f, 1.0f, 2);
            }
        }
        {
            O *turned = throwing->owner;
            if (turned->yaw != angle) {
                turned->yawChanged = 1;
            }
            turned->yaw = angle;
        }
        throwing->x0_6 = 5;
        {
            O *character = throwing->owner;
            character->flags5d0.b7 = character->flags5d0.b5 = character->flags5d0.b6 = 0;
        }
        return;
    }
    {
        if (!throwing->victim->state30c.b2) {
            u8 spared = 0;
            if (throwing->victim->flags5d0.b3 || throwing->victim->health_mode == 2 || throwing->victim->health_mode == 4 || throwing->victim->flags233.b0) {
                spared = 1;
            }
            if (!spared) {
                /* near enough: within 0.8 of the first point of what hits (the hand or weapon), or hardly farther from the thrower than that point (1.1 times) */
                V3 handToVictim = throwing->victim->pos - points[0];
                V3 toVictim = throwing->victim->pos - throwing->owner->pos;
                V3 toHand = points[0] - throwing->owner->pos;
                if (magXZ2(handToVictim) < 0.64000005f || magXZ2(toVictim) <= 1.21f * magXZ2(toHand)) {
                    int thrownClip;
                    SoundSystem_PlayCharacterSound(throwing->owner, 0x2e, -1);
                    throwing->x0_6 = 2;
                    {
                        O *victim = throwing->victim;
                        victim->activity.x0.b1 = 1;
                        victim->activity.x0.b4 = 1;
                        victim->activity.lo.b3 = 1;
                    }
                    /* what the victim plays; the minotaur has one for each of its three ways to grab */
                    switch (throwing->owner->char_type) {
                    case CT_GIGANTES_BOSS:
                        thrownClip = ANIM_GRABBED_AND_THROWN_BY_GOG;
                        break;
                    case CT_GIGANTES_WARRIOR:
                    case CT_GIGANTES_PET:
                        thrownClip = ANIM_GRABBED_AND_THROWN_BY_GIGANTES;
                        break;
                    case CT_MINOTAUR:
                        if (throwing->owner->anim.clip_id == ANIM_ATTACK21 || throwing->owner->anim.clip_id == ANIM_ATTACK20) {
                            thrownClip = ANIM_GRABBED_AND_THROWN_BY_MINOTAUR_B;
                        } else if (throwing->owner->anim.clip_id == ANIM_ATTACK23 || throwing->owner->anim.clip_id == ANIM_ATTACK22) {
                            thrownClip = ANIM_GRABBED_AND_THROWN_BY_MINOTAUR_BEHIND;
                        } else {
                            thrownClip = ANIM_GRABBED_AND_THROWN_BY_MINOTAUR_A;
                        }
                        break;
                    case CT_ARES:
                        thrownClip = ANIM_GRABBED_AND_THROWN_BY_ARES;
                        break;
                    default:
                        thrownClip = 0;
                        break;
                    }
                    Activities_StartThrown(&throwing->victim->activity, throwing->owner, 1, thrownClip);
                    throwing->saved_health_mode = throwing->victim->health_mode;
                    {
                        /* each way to grab goes on with its own hold */
                        if (throwing->owner->anim.clip_id == ANIM_ATTACK20) {
                            StartClip(throwing->owner, ANIM_ATTACK21, 0.0f, 1.0f, 2);
                            throwing->clip = ANIM_ATTACK21;
                        } else if (throwing->owner->anim.clip_id == ANIM_ATTACK22) {
                            StartClip(throwing->owner, ANIM_ATTACK23, 0.0f, 1.0f, 2);
                            throwing->clip = ANIM_ATTACK23;
                        } else {
                            StartClip(throwing->owner, ANIM_ATTACK19, 0.0f, 1.0f, 2);
                            throwing->clip = ANIM_ATTACK19;
                        }
                    }
                    if (throwing->owner->char_type == CT_MINOTAUR) {
                        Actb7_Throw_HurtVictim(throwing);
                    }
                }
                return;
            }
        }
    }
    throwing->x0_6 = 4;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(N, AT(N, skeleton, Shared_AnimPlayer, skeleton) && AT(N, bone_matrices, Shared_AnimPlayer, bone_matrices) && AT(N, frame, Shared_AnimPlayer, frame) &&
    AT(N, time, Shared_AnimPlayer, time) && AT(N, speed, Shared_AnimPlayer, speed) && AT(N, loop_start, Shared_AnimPlayer, loop_start) &&
    AT(N, loop_duration, Shared_AnimPlayer, loop_length) && AT(N, loop_end_frame, Shared_AnimPlayer, loop_end_frame) && AT(N, clip_id, Shared_AnimPlayer, clip_id) &&
    AT(N, flags, Shared_AnimPlayer, flags));
SAME_LAYOUT(S24c, AT(S24c, lo, Shared_ActivitySlot, data.flags.byte.lo) && sizeof(S24c) == sizeof(Shared_ActivitySlot));
SAME_LAYOUT(O, AT(O, pos, Shared_Character, pos) && AT(O, yaw, Shared_Character, yaw) && AT(O, power, Shared_Character, power) &&
    AT(O, char_type, Shared_Character, char_type) && AT(O, anim, Shared_Character, anim) && AT(O, yawChanged, Shared_Character, yaw_changed) &&
    AT(O, flags233, Shared_Character, flags233) && AT(O, activity, Shared_Character, activity) && AT(O, state30c, Shared_Character, state30c) &&
    AT(O, health_mode, Shared_Character, health.mode) && AT(O, flags5d0, Shared_Character, flags5d0) && AT(O, weapon_kind, Shared_Character, weapon_kind));
SAME_LAYOUT(A, AT(A, owner, Shared_ActivityData, owner));
