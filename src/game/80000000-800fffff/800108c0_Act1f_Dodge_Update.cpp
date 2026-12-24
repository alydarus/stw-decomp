/* Act1f_Dodge_Update @ 800108c0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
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

struct V {
    f32 x, y, z, w;
    V() {}
    V(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
};

static inline V operator+(const V &l, const V &r) { return V(l.x + r.x, l.y + r.y, l.z + r.z); }


struct S_800108c0 {
    u8 gap0[8];
    f32 duration;
    u8 gapc[4];
    f32 distance;
    f32 travel_x, travel_y, travel_z;
};

struct Skeleton {
    u8 gap0[0xc];
    S_800108c0 *xc[0x184];
};


extern "C" {
extern void *sda_m7538;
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

static inline f32 read_x50(const Character *w) { return w->yaw; }

static inline void set_x50(Character *w, f32 v)
{
    if (w->yaw != v)
        w->yaw_changed = 1;
    w->yaw = v;
}

static inline void update_xe0(Character *w, int id, f32 rate)
{
    if (w->anim.flags.b0)
        ActorAnimView_CaptureBlendPose(&w->anim);
    w->anim.clip_id = id;
    w->anim.time = 0.0f;
    w->anim.speed = rate;
    w->anim.frame = (int)(w->anim.time / 0.05f);
    w->anim.flags.b0 = 1;
    w->anim.loop_start = w->anim.time;
    w->anim.loop_end_frame = w->anim.frame + 2;
    {
        f32 end = 0.05f * (f32)w->anim.loop_end_frame;
        w->anim.loop_length = end - w->anim.loop_start;
    }
    MatrixBlock_StartClip(&w->anim, &w->anim);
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

extern "C" void Act1f_Dodge_Update(O_800108c0 *activity)
{
    S_800108c0 *cur = activity->base.owner->anim.skeleton->xc[activity->anim];
    u8 repeat;
    int next;
    Character *w;

    do {
        repeat = 0;
        switch (activity->state) {
        case 0: {
            V d;
            d.x = cur->travel_x;
            d.y = cur->travel_y;
            d.z = cur->travel_z;
            V probe;
            int res;
            d.y = 0.5f + activity->base.owner->radius;
            {
                f32 ang, sn, cs, ox;
                ox = d.x;
                ang = activity->base.owner->yaw;
                cs = cos(ang);
                sn = sin(ang);
                d.x = d.x * cs + d.z * sn;
                d.z = ox * -sn + d.z * cs;
            }
            probe = (*(V *)&activity->base.owner->pos) + d;
            if (activity->target != 0 && activity->target->GetCharacter() != 0 && ((Character *)activity->target->GetCharacter())->char_type == 0) {
                if (Path_IsWalkBlocked(&activity->base.owner->path, 0, &probe, -2, 1, activity->base.owner->radius)) {
                    res = 1;
                    repeat = 1;
                } else {
                    res = 0;
                }
            } else if (d.x * d.x + d.z * d.z < 25.0f) {
                res = Character_PathCheck(activity->base.owner, 0, &probe, activity->base.owner->radius);
            } else {
                if (Grid_SegmentIsBlocked(sda_m7538, &(*(V *)&activity->base.owner->pos), &d, 2, 0, 0.0f))
                    res = 1;
                else
                    res = 0;
            }

            if (res == 0) {
                repeat = 1;
                activity->state = 1;
            } else if (res == 1) {
                if (activity->first_anim == 0) {
                    switch (activity->anim) {
                    case 0x27: next = 0x26; break;
                    case 0x2b: next = 0x2a; break;
                    case 0x2f: next = 0x2e; break;
                    case 0x26: next = 0x27; break;
                    case 0x2a: next = 0x2b; break;
                    case 0x2c:
                        activity->anim = 0x2b;
                        /* fall through */
                    case 0x28: next = 0x27; break;
                    case 0x2e: next = 0x2f; break;
                    case 0x29: next = 0x27; break;
                    case 0x2d: next = 0x2b; break;
                    case 0xc9:
                        activity->state = 3;
                        repeat = 0;
                        activity->base.flags.byte.hi.b2 = 1;
                        activity->base.flags.byte.hi.b1 = 1;
                        break;
                    }
                    activity->first_anim = activity->anim;
                    activity->anim = next;
                } else if (activity->second_anim == 0) {
                    switch (activity->first_anim) {
                    case 0x27: next = 0x28; break;
                    case 0x2b: next = 0x2c; break;
                    case 0x2e:
                    case 0x2f:
                        activity->state = 3;
                        repeat = 0;
                        activity->base.flags.byte.hi.b2 = 1;
                        activity->base.flags.byte.hi.b1 = 1;
                        break;
                    case 0x26: next = 0x28; break;
                    case 0x2a: next = 0x2c; break;
                    case 0x2c:
                        activity->anim = 0x2a;
                        /* fall through */
                    case 0x28: next = 0x26; break;
                    case 0x29: next = 0x26; break;
                    case 0x2d: next = 0x2a; break;
                    case 0xc9: break;
                    }
                    activity->second_anim = activity->anim;
                    activity->anim = next;
                } else {
                    repeat = 1;
                    activity->state = 1;
                    activity->anim = activity->first_anim;
                }
            }
            break;
        }
        case 1: {
            Character *me;
            f32 rate;
            f32 spd;
            activity->state = 2;
            rate = 1.0f;
            me = activity->base.owner;
            spd = me->health.stats->z_target_speed;
            if (spd > 0.0f) {
                rate = spd / (cur->distance / cur->duration);
                if (rate > 2.0f)
                    rate = 2.0f;
                else if (rate < 1.0f)
                    rate = 1.0f;
            }
            update_xe0(me, activity->anim, rate);
        }
            /* fall through */
        case 2:
        case 3:
            if (activity->flags14.b1) {
                Character *me = activity->base.owner;
                f32 turn = norm_angle(activity->heading - read_x50(me), 6.2831855f);
                turn = limit(turn, -sda_m751c, sda_m751c);
                turn = norm_angle(turn + read_x50(me), 6.2831855f);
                set_x50(me, turn);
            } else if (activity->target != 0) {
                w = activity->base.owner;
                V *at = activity->target->GetPosition();
                f32 ez = at->z - w->pos.z;
                f32 ex = at->x - w->pos.x;
                f32 d2 = ex * ex + ez * ez;
                if (d2 > 9.0f) {
                    f32 face = norm_angle((f32)atan2(ex, ez), 6.2831855f);
                    Character *me = activity->base.owner;
                    if (me->char_type != 0 && d2 < 25.0f) {
                        f32 now = me->yaw;
                        f32 half = norm_angle(face - now, 6.2831855f);
                        half *= 0.5f;
                        face = norm_angle(half + now, 6.2831855f);
                    }
                    set_x50(me, face);
                }
            }
            break;
        }
    } while (repeat);
}
