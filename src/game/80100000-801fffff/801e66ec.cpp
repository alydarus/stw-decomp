/* 801e66ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e66ec; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the combat manager by
   its use in 801e3e8c (message ring, frame time, modules); the power state as in power_state.h. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Vec4 {
    float x, y, z, w;
};
struct Activity {
    Bits x0;
    Bits x1;
    char p2[6];
    int motion;
    void Interrupt() {
        x0.b1 = 1;
        x0.b4 = 1;
        x1.b3 = 1;
    }
};
struct Grip { char p0[0x1a]; short power; };
struct Fighter {
    char p0[0x14];
    Vec4 position;
    char p24[0xc0 - 0x24];
    Grip *grip;
    char pc4[0x1fc - 0xc4];
    float floor;
    char p200[0x224 - 0x200];
    float ground;
    char p228[0x236 - 0x228];
    Bits flags236;
    char p237[0x23a - 0x237];
    Bits flags23a;
    char p23b[0x24c - 0x23b];
    Activity activity;
    char p258[0x30c - 0x258];
    Bits state30c;
    char p30d[0x328 - 0x30d];
    float x328;
    char p32c[0x350 - 0x32c];
    u8 retaliate_level;
    char p351;
    Bits health_flags;
};
struct World { char p0[0xfc]; Fighter *character; };
struct Place { char p0[0x54]; Vec4 position; };
struct Moves {
    char p0[0x65];
    Bits x65;
    char p66[0x70 - 0x66];
    float x70;
};
struct Hunter {
    char p0[0x28];
    World *world;
    Fighter *fighter;
    Place *place;
    Moves *moves;
    char p38[4];
    Fighter *target;
    char p40[4];
    Vec4 x44;
    Vec4 x54;
    float x64;
    float x68;
    float chance;
    char p70[4];
    float x74;
    char p78[0x80 - 0x78];
    float x80;
    float x84;
    float x88;
    char p8c[4];
    float x90;
    char p94[0xa5 - 0x94];
    Bits xa5;
};
extern int sda_m6630;
extern "C" {
float Rng_float(int *);
void fn_801e6434(Hunter *);
void fn_800225d4(Activity *, Fighter *, Vec4 *, Vec4 *, int);
void fn_800226bc(Activity *, void *);
void fn_80022718(Activity *, Fighter *);
void fn_80022560(Activity *, Fighter *, Vec4 *, int);
u8 fn_801e6ba0(Hunter *, u8);
void fn_8002264c(Activity *, Fighter *, Vec4 *);
void fn_800224fc(Activity *, Fighter *, int);
void fn_80136414(Moves *, Vec4 *, Vec4 *, int);
void fn_801e66ec(Hunter *h);
}
static inline u8 IsBusy(Fighter *f) {
    u8 is = 1;
    Activity *a = &f->activity;
    if (!a->x0.b2 && !a->x0.b1) is = 0;
    return is;
}
/* the DOL turns the answer into a float and compares that with 0.0f (0x801e6930) */
static inline float IsTimeUp(Hunter *h) {
    u8 is = 0;
    if (h->x64 < 0.0f || h->x68 < 0.0f) is = 1;
    return is;
}
static inline u8 IsOpen(Fighter *f) {
    u8 is = 0;
    if (f->health_flags.b1 && f->health_flags.b2) is = 1;
    return is;
}
/* one step of the fight against the target */
void fn_801e66ec(Hunter *h) {
    Fighter *me;
    Fighter *target = h->target;
    if (target == 0) {
        fn_801e6434(h);
        return;
    }
    me = h->fighter;
    if (me->flags23a.b6) return;
    float dx, dy, dz;
    dz = me->position.z;
    dz -= h->place->position.z;
    dy = me->position.y - h->place->position.y;
    dx = me->position.x - h->place->position.x;
    if (me->position.y < me->floor - 6.0f) {
        if (me->activity.motion != 100) {
            me->activity.Interrupt();
            fn_800225d4(&h->fighter->activity, h->target, &h->x44, &h->x54, 1);
            h->xa5.b1 = 1;
            h->x84 += 100.0f;
            if (h->x84 > h->x88) h->x84 = h->x88;
        }
    } else if (IsBusy(h->world->character) && h->x84 >= h->x80) {
        Grip *grip = target->grip;
        if (grip != 0 && dx * dx + dy * dy + dz * dz < 400.0f && grip->power > 0 && (target->activity.x0.b1 || target->activity.x0.b2)) {
            fn_800226bc(&me->activity, target);
            h->target->activity.Interrupt();
            fn_80022718(&h->target->activity, h->fighter);
            h->xa5.b1 = 1;
            return;
        }
        if (!(h->x74 > h->x90)) {
            h->xa5.b1 = 1;
        } else {
            Activity *mine = &me->activity;
            if (mine->motion != 100) {
                fn_80022560(mine, target, &h->x44, 1);
            } else if (IsTimeUp(h) && IsOpen(target)) {
                u8 grab;
                float dx, dz;
                dz = h->x44.z - target->position.z;
                dx = h->x44.x - target->position.x;
                if (h->x64 > 0.0f) {
                    grab = 0;
                } else {
                    grab = 0;
                    if (me->position.y > 3.1f + me->ground || (dx * dx + dz * dz < 144.0f && Rng_float(&sda_m6630) < h->chance)) grab = 1;
                }
                if (fn_801e6ba0(h, grab)) {
                    h->x64 = 0.5f * (0.1f * (float)h->fighter->retaliate_level);
                    {
                        float more = Rng_float(&sda_m6630);
                        h->x64 = h->x64 * more + h->x64;
                    }
                    if (grab) {
                        fn_8002264c(&h->fighter->activity, h->target, &h->x44);
                        h->chance = 0.333f;
                        h->xa5.b1 = 1;
                    } else {
                        h->x68 = 3.0f * (0.1f * (float)h->fighter->retaliate_level);
                        fn_800224fc(&h->fighter->activity, h->target, 3);
                        h->chance += 0.1f;
                        h->xa5.b1 = 0;
                        if (1.0f > h->target->x328) h->target->x328 = 1.0f;
                    }
                } else if (grab) {
                    h->chance = 0.333f;
                }
            } else {
                h->xa5.b1 = 1;
            }
        }
    } else if (!me->state30c.b1) {
        h->xa5.b1 = 1;
    }
    fn_80136414(h->moves, &h->fighter->position, &h->fighter->position, 0);
    h->moves->x65.b6 = 1;
    h->moves->x70 = 2.0f;
    h->fighter->flags236.b5 = 1;
}
