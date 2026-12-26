/* Act5f_AxeThrowRelease_ctor @ 800a6bd4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__21Act5f_AxeThrowReleaseFP9CharacterPvf */
/* Field names: power, place, enemy as in 800a6f90; the place and the place one frame before as in the shared Character */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, battlestats_generated.h;
 * loaded_missile is the mask 801b7344 reads to draw the missile in hand (cleared after the shot); shots_fired as in
 * ai_character.h. */
/* Constructor of the activity that 80022344 builds in the slot of a character; the class name keeps the address. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
typedef union {
    struct { u16 m0 : 1; u16 m1 : 1; u16 m2 : 1; u16 m3 : 1; u16 m4 : 1; u16 m5 : 1; u16 m6 : 1; u16 m7 : 1; u16 m8 : 1; u16 m9 : 1; u16 m10 : 1; u16 m11 : 1; u16 r : 4; } h;
    Bits8 b;
} BF;
typedef struct X { char p[6]; u16 uid; char p8[0x14 - 8]; f32 pos_x, pos_y, pos_z; char p20[0x58 - 0x20]; f32 prev_x, prev_y, prev_z; char p64[0xc4 - 0x64]; int char_type; } X;
struct Y { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual X *get(); };
typedef struct O { u16 h; char p2[2]; Character *owner; int id; void *xc; f32 power; Y *place; X *enemy; int enemy_uid; } O;
typedef struct { int a, b; } R;
extern "C" R sda_m6630;
extern "C" f32 sda_m8000;
extern "C" char D_80311958[];
extern "C" char __vt__21Act5f_AxeThrowRelease[];
extern "C" float Rng_float(R *);
extern "C" void Character_SetHeldMissile(Character *, int);
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
typedef struct { Bits8 b; } OB;
static inline void init(O *o, Character *a, int z, int one) {
    o->xc = D_80311958;
    o->h = __rlwimi(o->h, z, 13, 18, 18);
    o->h = __rlwimi(o->h, z, 12, 19, 19);
    o->h = __rlwimi(o->h, one, 11, 20, 20);
    o->h = __rlwimi(o->h, z, 10, 21, 21);
    o->h = __rlwimi(o->h, z, 4, 27, 27);
    o->owner = a;
    o->id = 0x5f;
    o->xc = __vt__21Act5f_AxeThrowRelease;
}
extern "C" O *__ct__21Act5f_AxeThrowReleaseFP9CharacterPvf(O *o, Character *e, Y *y, f32 f) {
    init(o, e, 0, 1);
    o->enemy = 0;
    e->state30c.b1 = 1;
    o->place = y;
    if (y) {
        X *r = y->get();
        o->enemy = r;
        if (r) o->enemy_uid = r->uid;
        if (o->enemy) o->place = 0;
    } else {
        o->enemy = 0;
    }
    o->power = f;
    if (e->loaded == 0) Character_SetHeldMissile(e, 2);
    if (o->enemy->char_type == 0) {
        f32 add = 0.0f;
        f32 r;
        int s = e->shots_fired;
        int n = (s8)e->health.stats->missile_skill;
        if (s < n) {
            add = 2.0f * (1.0f - (f32)(s / n));
            e->shots_fired++;
        }
        {
            X *x = o->enemy;
            f32 dx, dy, dz;
            dy = x->pos_y - x->prev_y;
            dx = x->pos_x - x->prev_x;
            dz = x->pos_z - x->prev_z;
            r = sda_m8000 * My_sqrtf(dx * dx + dy * dy + dz * dz);
        }
        if (r > 10.0f) r = 10.0f;
        add += 0.02500000037252903f * r + 0.05000000074505806f * (r * Rng_float(&sda_m6630));
        o->power = o->power + add;
    } else {
        e->shots_fired = 0;
    }
    ((OB *)o)->b.b1 = 0;
    ((OB *)o)->b.b2 = 0;
    if (e->anim.flags.b0) ActorAnimView_CaptureBlendPose(&e->anim);
    e->anim.clip_id = 0xdd;
    e->anim.time = 0.0f;
    e->anim.speed = 1.0f;
    e->anim.frame = (int)(e->anim.time / 0.05000000074505806f);
    e->anim.flags.b0 = 1;
    e->anim.loop_start = e->anim.time;
    e->anim.loop_end_frame = e->anim.frame + 2;
    {
        f32 m = 0.05000000074505806f * (f32)e->anim.loop_end_frame;
        e->anim.loop_length = m - e->anim.loop_start;
    }
    MatrixBlock_StartClip(&e->anim, &e->anim);
    return o;
}
