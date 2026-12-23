/* 80136abc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80136abc; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
extern "C" double __frsqrte(double);
extern "C" float nanTable_804782e0[16];
static inline float Sqrt(float x) {
    const double half = .5;
    const double three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return nanTable_804782e0[0];
    } else {
        int kind;
        float value = x;
        int bits = *(int *)&value;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) kind = 1; else kind = 2;
            break;
        case 0:
            if (bits & 0x7fffff) kind = 5; else kind = 3;
            break;
        default:
            kind = 4;
            break;
        }
        if (kind == 1) return nanTable_804782e0[0];
        return x;
    }
}
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Vec4 {
    float x, y, z, w;
    float Length() const { return Sqrt(x * x + y * y + z * z); }
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    /* the way from one place to another */
    void SetStep(const Vec4 &to, const Vec4 &from) { Set(to.x - from.x, to.y - from.y, to.z - from.z); }
};
struct Target;
struct Message {
    union { Target *target; int i; float f; } what;
    union { int i; u8 flag; } more;
    u8 used;
    u8 ready;
    int type;
    int readers;
};
/* ten messages in a ring; every reader marks those it has seen */
struct Queue {
    Message message[10];
    int x118;
    int wanted;
    int reader;
    s8 at;
    u8 count;
    s8 start;
    int Wants(int type) {
        type = wanted & type;
        return type;
    }
    int WantsCurrent() { return Wants(message[at].type); }
    Message *Find() {
        u8 again;
        do {
            again = 0;
            while (message[at].used) {
                if (++at == 10) at = 0;
                if (at == start) return 0;
            }
            {
                Message *m = &message[at];
                if (m->readers & reader) {
                    again = 1;
                    m->used = 1;
                    m->type = 1;
                    m->ready = 0;
                    count--;
                } else {
                    m->readers |= reader;
                    if (!WantsCurrent()) {
                        again = 1;
                        if (++at == 10) at = 0;
                        if (at == start) return 0;
                    }
                }
            }
        } while (again);
        return &message[at];
    }
    Message *First(int reader_) {
        at = start;
        reader = reader_;
        return Find();
    }
    Message *Next() {
        if (++at == 10) at = 0;
        if (at == start) return 0;
        return Find();
    }
};
struct Mailbox { char p0[8]; Queue queue; char pe0[0x11c - 0xe0]; int melee_flag; };
struct Fighter {
    char p0[0x14];
    Vec4 position;
    char p24[0xa8 - 0x24];
    float radius;
    char pac[0x23c - 0xac];
    float x23c;
    char p240[0x444 - 0x240];
    u8 group;
    u8 slot;
};
struct Place { char p0[0x54]; Vec4 position; char p64[0xc7 - 0x64]; u8 octantDistance; };
struct Moves { char p0[0x65]; Bits flags65; };
struct Target { char p0[0x310]; char health[0x348 - 0x310]; int attack_state; };
struct Brain {
    char p0[0x1c];
    int reader;
    char p20[0x28 - 0x20];
    Mailbox *mailbox;
    Fighter *fighter;
    Place *place;
    Moves *moves;
    u16 state;
    Target *target;
    char p40[0x64 - 0x40];
    int surrounding_countdown;
    float group_dist;
    char p6c[4];
    float max_dist;
    float move_timer;
    int mode;
    Bits flags7c;
    u8 wanted_group;
    char p7e[2];
    u8 flank_type;
    u8 ally_octant;
};
extern "C" {
void fn_80137374(Brain *);
void fn_80137688(Brain *);
void fn_80138334(Brain *, u8, float);
void BlockPlace__7TacticsFUcf(void *, int, float);
void fn_80136abc(Brain *b);
}
/* which of eight ways a step on the floor goes, 0 along z */
static inline int EighthOf(float x, float z) {
    int way;
    u8 right = x >= 0.0f;
    u8 ahead = z >= 0.0f;
    switch (right | ahead << 1) {
    case 3:
        if (x < 0.41421357f * z) way = 0;
        else if (x < 2.4142134f * z) way = 1;
        else way = 2;
        break;
    case 1:
        z = -z;
        if (x < 0.41421357f * z) way = 4;
        else if (x < 2.4142134f * z) way = 3;
        else way = 2;
        break;
    case 2:
        x = -x;
        if (x < 0.41421357f * z) way = 0;
        else if (x < 2.4142134f * z) way = 7;
        else way = 6;
        break;
    case 0:
        if (-x < 0.41421357f * -z) way = 4;
        else if (-x < 2.4142134f * -z) way = 5;
        else way = 6;
        break;
    default:
        way = 0;
        break;
    }
    return way;
}
/* takes the messages that came for this one */
void fn_80136abc(Brain *b) {
    Message *m;
    for (m = b->mailbox->queue.First(1 << b->reader); m != 0; m = b->mailbox->queue.Next()) {
        switch (m->type) {
        case 2:
            if (b->target != m->what.target) {
                fn_80137374(b);
                b->target = m->what.target;
                if (m->what.target != 0) {
                    b->state = 3;
                    b->wanted_group = b->fighter->group;
                    b->surrounding_countdown = 0;
                    b->flags7c.b2 = 1;
                    b->flags7c.b3 = 1;
                    b->flags7c.b1 = 0;
                    b->move_timer = -1.0f;
                } else {
                    b->state = 0;
                    b->flags7c.b0 = 0;
                }
            }
            break;
        case 0x8000:
            b->flags7c.b2 = 1;
            break;
        case 0x10000:
            b->move_timer = -1.0f;
            b->flags7c.b2 = 1;
            break;
        case 0x10:
            b->flags7c.b1 = 1;
            b->flank_type = m->what.i;
            b->flags7c.b0 = 1;
            if (b->mode == 0) fn_80137688(b);
            break;
        case 4:
            if (m->more.i == 4) {
                b->flags7c.b5 = 1;
                b->move_timer = -1.0f;
            }
            break;
        case 0x20:
            b->flags7c.b4 = m->more.flag;
            if (b->fighter->slot == 1 && b->target) {
                float f = m->what.f;
                b->group_dist = f;
                fn_80138334(b, b->wanted_group, f);
                b->move_timer = -1.0f;
                b->flags7c.b2 = 1;
            }
            break;
        case 8:
            if (m->more.i <= 2 && b->fighter->slot == 1 && b->target && b->target->attack_state == 1 && b->place->octantDistance <= 2) {
                b->group_dist = 5.0f;
                fn_80138334(b, b->wanted_group, b->group_dist);
                b->move_timer = -1.0f;
                b->flags7c.b2 = 1;
            }
            break;
        case 0x200:
            if (b->target && b->moves->flags65.b0) {
                b->fighter->x23c = -6.0f;
                b->flags7c.b1 = 1;
                b->move_timer = -1.0f;
                Vec4 away;
                away.SetStep(b->fighter->position, b->place->position);
                float distance = away.Length() - 1.25f * b->fighter->radius;
                BlockPlace__7TacticsFUcf(b->target->health, EighthOf(away.x, away.z), distance);
                b->flags7c.b1 = 1;
            }
            fn_80137688(b);
            break;
        case 0x20000:
            b->move_timer = -1.0f;
            b->flags7c.b2 = 1;
            fn_80137688(b);
            break;
        case 0x80000:
            b->ally_octant = m->what.i;
            break;
        case 0x2000:
            if (b->mailbox->melee_flag == 1) {
                b->move_timer = -1.0f;
                b->flags7c.b2 = 1;
                fn_80137688(b);
            }
            break;
        case 0x4000000:
            if (m->more.flag) b->max_dist = m->what.f;
            else b->max_dist = 1e30f;
            break;
        }
    }
}
