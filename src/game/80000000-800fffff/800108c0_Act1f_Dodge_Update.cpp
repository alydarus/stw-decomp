/* Act1f_Dodge_Update @ 800108c0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6)
 * Name: class table 0x8031167c of the Act1f_Dodge destructor (80011350), id 0x1f; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 0x26..0x2f are the Dodge_Left / Dodge_Right / impact_dodge animations.
 * The object at +4 supplies the angle at +0x50. Both setters compare that field again
 * (80010ed0 and 800110a0). The corresponding Xbox paths reload the object and angle
 * (0x76448 and 0x765af). The second GC path reuses the angle for the half turn.
 * Table 0x80316cf0 supplies slots +0x98 and +0xb0. The repeated +0xb0 call returns
 * the pointer whose +0xc4 field is loaded at 80010a0c. Calls to cos and sin are at
 * 8001096c and 80010978. The call at 80010a34 goes to 8008a36c. At 80010a84,
 * Character_PathCheck receives the float in f1 and calls 8008a36c at 800491c8.
 * The callees use +0xb8 and +0xd0 of the record at object+0xe0.
 * ORIGINAL READS UNSET VALUE. At 800109c4, f31 supplies probe.w without an earlier
 * definition. On switch paths that leave next unset, 80010bcc or 80010ca8 stores r29.
 */
/* Field names: anim, first_anim, second_anim: the dodge in hand and the ones before it in a chain; heading: turned to when flags14.b1 is set, else to the target;
   the clip: duration, distance, travel (8003cc60) */
/* Field names: anim_player.h; character_generated.h; radius (80041ecc: twice this is kept from the map edge; 80041c88
   adds two of them); path (Path::SetActive 8008ad54). */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "match/anim_clip.h"
#include "include/anim_ids.h"

struct V {
    f32 x, y, z, w;
    V() {}
    V(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
};

static inline V operator+(const V &l, const V &r) { return V(l.x + r.x, l.y + r.y, l.z + r.z); }



struct Skeleton {
    u8 gap0[0xc];
    AnimClip *anim_data[0x184];
};


extern "C" {
void *sda_m7538;
void ActorAnimView_CaptureBlendPose(AnimPlayer *a);
void MatrixBlock_StartClip(AnimPlayer *a, AnimPlayer *from);
double sin(double);
double cos(double);
double atan2(double, double);
u8 Path_IsWalkBlocked(void *probe, void *a, V *at, int b, int c, f32 h);
int Character_PathCheck(Character *w, void *a, V *at, f32 h);
u8 Grid_SegmentIsBlocked(void *world, V *from, V *dir, int a, void *b, f32 r);
}
extern f32 sda_m751c;

static inline int round_half(f32 q)
{
    if (q >= 0.0f)
        return (int)(0.5f + q);
    return (int)(q - 0.5f);
}

static inline f32 norm_angle(f32 v, f32 turn) { return v - turn * (f32)round_half(v / turn); }

static inline f32 limit(f32 v, f32 lo, f32 hi)
{
    if (v < lo)
        v = lo;
    else if (v > hi)
        v = hi;
    return v;
}

static inline f32 Yaw(const Character *character) { return character->yaw; }

static inline void SetYaw(Character *character, f32 value)
{
    if (character->yaw != value)
        character->yaw_changed = 1;
    character->yaw = value;
}

static inline void StartClip(Character *character, int number, f32 rate)
{
    if (character->anim.flags.b0)
        ActorAnimView_CaptureBlendPose(&character->anim);
    character->anim.clip_id = number;
    character->anim.time = 0.0f;
    character->anim.speed = rate;
    character->anim.frame = (int)(character->anim.time / 0.05f);
    character->anim.flags.b0 = 1;
    character->anim.loop_start = character->anim.time;
    character->anim.loop_end_frame = character->anim.frame + 2;
    {
        f32 end = 0.05f * (f32)character->anim.loop_end_frame;
        character->anim.loop_length = end - character->anim.loop_start;
    }
    MatrixBlock_StartClip(&character->anim, &character->anim);
}

struct O_800108c0 {
    ActivityData base; char p10[0x14 - 0x10];
    Bits8 flags14;
    u8 state;
    u8 gap16[2];
    int anim;
    int first_anim;
    int second_anim;
    EntityInterface *target;
    f32 heading;
};

/* One frame of a dodge. State 0 looks whether the way is free and else takes another side, 1 starts the clip, 2 and 3 only turn the character.
   clip is looked up once, before the loop: when a dodge is tried again in the same frame (the target is the Spartan), the way tested is still that of the
   first clip. So all three tries give the same answer and a roll or leap is played although it is blocked; an impact dodge is given up at the second try
   (read from 800108c0, not tested). With any other target the next try comes in the next frame, with its own clip. */
extern "C" void Update__11Act1f_DodgeFv(O_800108c0 *activity)
{
    AnimClip *clip = activity->base.owner->anim.skeleton->anim_data[activity->anim];
    u8 repeat;
    int next;
    Character *character;

    do {
        repeat = 0;
        switch (activity->state) {
        case 0: {
            V way;
            way.x = clip->travel.x;
            way.y = clip->travel.y;
            way.z = clip->travel.z;
            V probe;
            int blocked;
            /* the way of the clip, turned to where the character looks, and raised by the radius and half a unit */
            way.y = 0.5f + activity->base.owner->radius;
            {
                f32 angle, sine, cosine, oldX;
                oldX = way.x;
                angle = activity->base.owner->yaw;
                cosine = cos(angle);
                sine = sin(angle);
                way.x = way.x * cosine + way.z * sine;
                way.z = oldX * -sine + way.z * cosine;
            }
            probe = (*(V *)&activity->base.owner->pos) + way;
            if (activity->target != 0 && activity->target->GetCharacter() != 0 && ((Character *)activity->target->GetCharacter())->char_type == 0) {
                if (Path_IsWalkBlocked(&activity->base.owner->path, 0, &probe, -2, 1, activity->base.owner->radius)) {
                    blocked = 1;
                    repeat = 1;
                } else {
                    blocked = 0;
                }
            } else if (way.x * way.x + way.z * way.z < 25.0f) {
                blocked = Character_PathCheck(activity->base.owner, 0, &probe, activity->base.owner->radius);
            } else {
                if (Grid_SegmentIsBlocked(sda_m7538, &(*(V *)&activity->base.owner->pos), &way, 2, 0, 0.0f))
                    blocked = 1;
                else
                    blocked = 0;
            }

            if (blocked == 0) {
                repeat = 1;
                activity->state = 1;
            } else if (blocked == 1) {
                if (activity->first_anim == 0) {
                    switch (activity->anim) {
                    case ANIM_ROLL_RIGHT: next = ANIM_ROLL_LEFT; break;
                    case ANIM_LEAP_RIGHT: next = ANIM_LEAP_LEFT; break;
                    case ANIM_IMPACT_DODGE_RIGHT: next = ANIM_IMPACT_DODGE_LEFT; break;
                    case ANIM_ROLL_LEFT: next = ANIM_ROLL_RIGHT; break;
                    case ANIM_LEAP_LEFT: next = ANIM_LEAP_RIGHT; break;
                    case ANIM_LEAP_BACK:
                        activity->anim = ANIM_LEAP_RIGHT;
                        /* fall through */
                    case ANIM_ROLL_BACK: next = ANIM_ROLL_RIGHT; break;
                    case ANIM_IMPACT_DODGE_LEFT: next = ANIM_IMPACT_DODGE_RIGHT; break;
                    case ANIM_ROLL_FORWARD: next = ANIM_ROLL_RIGHT; break;
                    case ANIM_LEAP_FORWARD: next = ANIM_LEAP_RIGHT; break;
                    case ANIM_CHARACTER_TYPE_SPECIFIC_1:
                        activity->state = 3;
                        repeat = 0;
                        activity->base.flags.byte.hi.b2 = 1;
                        activity->base.flags.byte.hi.b1 = 1;
                        break;
                    }
                    activity->first_anim = activity->anim;
                    activity->anim = next;
                } else if (activity->second_anim == 0) {
                    /* blocked again: a third one, by what the first was */
                    switch (activity->first_anim) {
                    case ANIM_ROLL_RIGHT: next = ANIM_ROLL_BACK; break;
                    case ANIM_LEAP_RIGHT: next = ANIM_LEAP_BACK; break;
                    case ANIM_IMPACT_DODGE_LEFT:
                    case ANIM_IMPACT_DODGE_RIGHT:
                        activity->state = 3;
                        repeat = 0;
                        activity->base.flags.byte.hi.b2 = 1;
                        activity->base.flags.byte.hi.b1 = 1;
                        break;
                    case ANIM_ROLL_LEFT: next = ANIM_ROLL_BACK; break;
                    case ANIM_LEAP_LEFT: next = ANIM_LEAP_BACK; break;
                    case ANIM_LEAP_BACK:
                        activity->anim = ANIM_LEAP_LEFT;
                        /* fall through */
                    case ANIM_ROLL_BACK: next = ANIM_ROLL_LEFT; break;
                    case ANIM_ROLL_FORWARD: next = ANIM_ROLL_LEFT; break;
                    case ANIM_LEAP_FORWARD: next = ANIM_LEAP_LEFT; break;
                    case ANIM_CHARACTER_TYPE_SPECIFIC_1: break;
                    }
                    activity->second_anim = activity->anim;
                    activity->anim = next;
                } else {
                    /* all three blocked: the first one all the same */
                    repeat = 1;
                    activity->state = 1;
                    activity->anim = activity->first_anim;
                }
            }
            break;
        }
        case 1: {
            Character *owner;
            f32 rate;
            f32 speed;
            activity->state = 2;
            rate = 1.0f;
            owner = activity->base.owner;
            /* fast enough for the character's own dodging speed, at most twice as fast as made */
            speed = owner->health.stats->z_target_speed;
            if (speed > 0.0f) {
                rate = speed / (clip->distance / clip->length);
                if (rate > 2.0f)
                    rate = 2.0f;
                else if (rate < 1.0f)
                    rate = 1.0f;
            }
            StartClip(owner, activity->anim, rate);
        }
            /* fall through */
        case 2:
        case 3:
            if (activity->flags14.b1) {
                Character *owner = activity->base.owner;
                f32 turn = norm_angle(activity->heading - Yaw(owner), 6.2831855f);
                turn = limit(turn, -sda_m751c, sda_m751c);
                turn = norm_angle(turn + Yaw(owner), 6.2831855f);
                SetYaw(owner, turn);
            } else if (activity->target != 0) {
                character = activity->base.owner;
                V *targetPlace = activity->target->GetPosition();
                f32 toTargetZ = targetPlace->z - character->pos.z;
                f32 toTargetX = targetPlace->x - character->pos.x;
                f32 squared = toTargetX * toTargetX + toTargetZ * toTargetZ;
                /* turns to the target when it is more than 3 units away; all but the Spartan only half way when it is nearer than 5 */
                if (squared > 9.0f) {
                    f32 face = norm_angle((f32)atan2(toTargetX, toTargetZ), 6.2831855f);
                    Character *owner = activity->base.owner;
                    if (owner->char_type != 0 && squared < 25.0f) {
                        f32 now = owner->yaw;
                        f32 half = norm_angle(face - now, 6.2831855f);
                        half *= 0.5f;
                        face = norm_angle(half + now, 6.2831855f);
                    }
                    SetYaw(owner, face);
                }
            }
            break;
        }
    } while (repeat);
}
