/* 801e5bd8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__6ChargeFi */
//CPP
#include "match/ctx.h"

/* Array::operator[] returns a reference, as in the exact 8005cf8c, 80008d30 and 80070064.
   TargetList::At and ::Range are plain list getters by value, as who() and dst() on the same far list (+0x588, +0x590) in the exact 80128b64
   and get() on +0x570 in 801eeb10. The range is taken first into its own variable: the Xbox twin 0xc2ec0 reads and stores it
   before it reads the target (0xc2f82..0xc2f94, again at 0xc2fe0). Argument order Test(target, how, range) from there too.
   Xbox callee 0xc2da0 = 801e59d0. */
/* A character that charges up and then joins a group order: counts the charge time, tests its targets,
   grows its gauge. True when one of its targets is in range. */
struct Gauge {
    char p0[0x18];
    short steps;
};
struct Skeleton {    /* hitbox: hitbox_cfg[4] of skeleton_generated.h */
    char p0[0x668];
    float hitbox;
};
struct Target;
template <class T> struct Array {
    T *data;
    int room;
    T &operator[](int i) const { return data[i]; }
};
struct TargetList {
    Array<Target *> target;
    Array<float> range;
    int count;
    float Range(int i) const { return range[i]; }
    Target *At(int i) const { return target[i]; }
};
struct Character {
    char p0[0xc0];
    Gauge *gauge;
    int kind;
    char pc8[0x188 - 0xc8];
    Skeleton *skeleton;
    char p18c[0x235 - 0x18c];
    u8 x235a : 5, hurt : 1, x235b : 2;
    u8 x236a : 4, free : 1, x236b : 3;
    char p237[2];
    u8 x239a : 4, hit : 1, x239b : 3;
    u8 x23aa : 6, dead : 1, x23ab : 1;
    char p23b[0x343 - 0x23b];
    u8 hit_count;    /* raised by every hit (8009f708) */
    char p344[0x570 - 0x344];
    TargetList near;
    char p584[4];
    TargetList far;
    char p59c[0x5d0 - 0x59c];
    u8 x5d0a : 1, aiming : 1, firing : 1, charged : 1, x5d0b : 4;
};
/* group orders: 1 attack, 5 stand down */
struct Squad {
    char p0[0x8ac];
    int order;
    void Order(int o) { order = o; }
};
struct Flock {
    char p0[0x408];
    int order;
    void Order(int o) { order = o; }
};
struct Groups {
    char p0[0xa4];
    char squads[8];
    Squad *squad;
    char pb0[0x114 - 0xb0];
    char flocks[8];
    Flock *flock;
};
struct Clock { float now; float step; char p8[0x10]; };
extern "C" {
extern Groups *sda_m69c0;
extern Clock D_80360434;
extern char D_803af484[];    /* the sounds of this character */
void fn_80204340(void *sounds, int which, Character *);
int fn_8023b8bc(void *squads, Character *);    /* joins a squad */
int fn_8021be10(void *flocks, Character *);    /* joins a flock */
void PowerState_set_rage(Gauge *, int step);
}
static inline int Round(float x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
struct Charge {
    char p0[4];
    float time;
    char p8[4];
    float saved_hitbox;
    float full;
    float gauge;
    float gaugeTime;
    int group;    /* -1: none */
    float delay;
    char p24[4];
    u8 on : 1, x28a : 1, nearList : 1, x28c : 1, started : 1, grows : 1, shows : 1, x28b : 1;
    char p29[3];
    Character *who;
    u8 sounded;
    u8 Test(Target *, int, float range);    /* 0x801e59d0 */
    /* true when already in range, or target i of the list is */
    u8 InRange(u8 already, TargetList &list, int i, int how) {
        u8 yes = 1;
        if (!already) {
            float r = list.Range(i);
            if (!Test(list.At(i), how, r)) yes = 0;
        }
        return yes;
    }
    void SetOrder(int order) {
        switch (who->kind) {
        case 0x11:
            sda_m69c0->squad[group].Order(order);
            break;
        case 0x33:
            sda_m69c0->squad[group].Order(order);
            break;
        case 0x1f:
            sda_m69c0->flock[group].Order(order);
            break;
        }
    }
    u8 Update(int how);
};
u8 Charge::Update(int how) {
    u8 inRange = 0;
    if (who->dead) on = 0;
    if (on) {
        if (group == -1) {
            switch (who->kind) {
            case 0x11:
                group = fn_8023b8bc(sda_m69c0->squads, who);
                break;
            case 0x33:
                group = fn_8023b8bc(sda_m69c0->squads, who);
                break;
            case 0x1f:
                group = fn_8021be10(sda_m69c0->flocks, who);
                break;
            }
            if (!sounded) {
                sounded = 1;
                fn_80204340(D_803af484, 1, who);
            }
            time = 0.0f;
            who->hurt = 0;
            who->hit = 0;
        }
        time += D_80360434.step;
        if (time > delay) {
            if (!started) {
                who->skeleton->hitbox = 2.0f;
                who->charged = 1;
                who->hit_count = 0;
                who->free = 0;
                started = 1;
            }
            who->aiming = 1;
            who->firing = 1;
            if (nearList) {
                for (signed char i = 0; i < who->near.count; i++) inRange = InRange(inRange, who->near, i, how);
            } else {
                for (signed char i = 0; i < who->far.count; i++) inRange = InRange(inRange, who->far, i, how);
            }
            if (who->hurt || who->hit) {
                who->hurt = 0;
                who->hit = 0;
                SetOrder(1);
            }
        } else {
            gauge = full;
        }
    } else if (group != -1) {
        switch (who->kind) {
        case 0x11:
            sda_m69c0->squad[group].Order(5);
            group = -1;
            break;
        case 0x33:
            sda_m69c0->squad[group].Order(5);
            group = -1;
            break;
        case 0x1f:
            sda_m69c0->flock[group].Order(5);
            group = -1;
            break;
        }
        if (who->kind != 0x11) who->skeleton->hitbox = saved_hitbox;
        who->charged = 0;
        time = 0.0f;
        sounded = 0;
        who->free = 1;
        started = 0;
        gauge = 0.0f;
        who->aiming = 0;
        who->firing = 0;
    }
    if (grows) {
        if (gauge < gaugeTime) gauge += D_80360434.step;
        else gauge = gaugeTime;
    }
    if (who->gauge && shows) {
        int steps = who->gauge->steps;
        float at = (gauge * (float)steps) / gaugeTime;
        if (at < 0.0f) at = 0.0f;
        short step = Round(at);
        PowerState_set_rage(who->gauge, step > steps ? steps : step);
    }
    return inRange;
}
