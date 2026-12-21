/* Update__11Act90_CowerFv @ 8009a1b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Slot +0xc of the vtable 0x8031B718 of Act90_Cower. With the flag flags233.b0 set it waits until the character is at
   ground height; without it, it ends when bones 3 and 15 are both 0.3 above the ground, or when the player (sda_m7708)
   is closer than 1.0. SetAnim is the method of the exact 800ad180, inlined.
   Names: the Character members are those of include/include/character_generated.h; ground_height is +0x224, subtracted
   here from the height of the character. timer, near_ground and anim_stopped are named by their use here; the
   constructor 80099e80 sets them. */
//CPP
#include "match/ctx.h"

struct Flags {
    u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1;
};
struct V3 {
    f32 x, y, z;
};
static inline f32 Sq(f32 v) { v *= v; return v; }
static inline f32 DistSq(const V3 &a, const V3 &b)
{
    f32 dx = b.x - a.x;
    f32 dz = b.z - a.z;
    f32 dy = b.y - a.y;
    f32 xx = Sq(dx);
    f32 zz = Sq(dz);
    return dy * dy + xx + zz;
}
struct Matrix {
    f32 m[4][4];
};
struct Skeleton {
    int x0;
    int bones;
    char p8[0x624 - 8];
    u8 map[0x23];
};
struct Clock {
    f32 t;
    f32 dt;
    char p8[0x10];
};
struct Character;
extern "C" {
extern Clock D_80360434;
extern Matrix D_8038b59c;
extern Character *sda_m7708;
void fn_800a0798(void *, int, int);
void fn_8007b3ec(void *);
void fn_800abb38(void *, void *);
void fn_80046ad0(Character *);
u8 fn_8004adf0(Character *, int, void *);
f32 fn_80012ad0(const f32 *);
}
static inline f32 FrameTime(int n) { return 0.05f * (f32)n; }
struct Character {
    char p0[0x14];
    V3 pos;
    char p20[0xc4 - 0x20];
    int char_type;
    char pc8[0xe0 - 0xc8];
    char anim_player[0x188 - 0xe0];
    Skeleton *skeleton;
    Matrix *bone_matrices;
    char p190[0x194 - 0x190];
    int anim_frame;
    f32 anim_time;
    f32 anim_rate;
    f32 anim_time_prev;
    f32 anim_frame_err;
    int anim_frame_end;
    int anim_id;
    Flags anim_flags;
    char p1b1[0x224 - 0x1b1];
    f32 ground_height;
    char p228[0x233 - 0x228];
    Flags flags233;
    Flags flags234;
    char p235[0x310 - 0x235];
    char health[4];
    const Matrix &BoneMatrix(int id) const
    {
        if (skeleton == 0) return D_8038b59c;
        u8 k = skeleton->map[id];
        if (k >= skeleton->bones) k = skeleton->map[0];
        return bone_matrices[k];
    }
    void SetAnim(int id, f32 start, f32 speed, u8 loop)
    {
        if (anim_flags.b7) fn_8007b3ec(anim_player);
        anim_id = id;
        anim_time = start;
        anim_rate = speed;
        anim_frame = (int)(anim_time / 0.05f);
        anim_flags.b7 = loop;
        if (loop) {
            anim_time_prev = anim_time;
            anim_frame_end = anim_frame + 2;
            anim_frame_err = FrameTime(anim_frame_end) - anim_time_prev;
        }
        fn_800abb38(anim_player, anim_player);
    }
};
struct Activity {
    u8 flags, x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update();
};
struct Act90_Cower : Activity {    /* vtable 0x8031B718 */
    f32 x10, x14;
    f32 timer;
    int char_type;
    u8 near_ground;
    u8 anim_stopped;
    virtual ~Act90_Cower();
    virtual void Update();
};
void Act90_Cower::Update()
{
    if (timer <= 0.0f) {
        fn_800a0798(owner->health, 1, 1);
        timer = 2.0f;
    } else {
        timer -= D_80360434.dt;
    }
    Character *e = owner;
    if (e->flags233.b0) {
        if (e->pos.y - e->ground_height <= 0.0f) {
            e->flags233.b1 = 1;
            e->flags233.b0 = 0;
            owner->flags234.b7 = 0;
            Character *a = owner;
            if (a->char_type == 0) {
                a->SetAnim(a->anim_id, a->anim_time, 0.0f, 0);
                fn_80046ad0(owner);
            } else {
                fn_8004adf0(a, 0, 0);
            }
        }
    } else {
        if (anim_stopped == 0) {
            if (near_ground == 0) {
                f32 d = owner->BoneMatrix(6).m[1][3] - owner->ground_height;
                if (fn_80012ad0(&d) < 0.6f) {
                    near_ground = 1;
                    owner->flags234.b6 = 1;
                }
            }
            f32 h, k, g;
            h = owner->BoneMatrix(3).m[1][3];
            k = owner->BoneMatrix(0xf).m[1][3];
            g = owner->ground_height;
            g = 0.3f + g;
            if (h > g && k > g) fn_8004adf0(owner, 0, 0);
        }
        if (anim_stopped == 0) {
            anim_stopped = 1;
            owner->anim_rate = 0.0f;
            if (owner->char_type == 0) fn_80046ad0(owner);
        }
        if (near_ground) {
            Character *p = sda_m7708;
            if (DistSq(owner->pos, p->pos) < 1.0f) fn_8004adf0(owner, 0, sda_m7708);
        }
    }
}
