/* 8002add4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_UpdateMovement */
/* Field names: flags233 (character_generated.h); flags_b8 (8002add4); flags56c (801d6424 stores the ladder). */
//CPP
#include "match/ctx.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Vec4 {
    float x, y, z, w;
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
struct Size { int width, height; };
struct Color { u8 r, g, b, a; };
struct Power {
    Bits x0;
    char p1[3];
    float heading;
};
struct Fighter {
    char p0[0x14];
    Vec4 position;
    Vec4 vel;
    char p34[0x50 - 0x34];
    float heading;
    char p54[0xbc - 0x54];
    Power *power;
    char pc0[0x233 - 0xc0];
    u8 flags233;
    char p234[0x254 - 0x234];
    int motion;
    char p258[0x34c - 0x258];
    int mode;
    char p350[0x56c - 0x350];
    Bits flags56c;
};
struct Pad { int *number; int connected; };
/* where the stick points, as a direction on the floor and how far it is pushed */
struct Stick {
    Pad *pad;
    u8 pushed;
    char p5[0x18 - 5];
    Vec4 direction;
    float amount;
};
struct Control {
    char p0[0x20];
    Fighter *fighter;
    char p24[0x58 - 0x24];
    Stick *stick;
    char p5c[4];
    float heading;
    Vec4 direction;
    char p74[0x88 - 0x74];
    char shield[0x30];
    Bits flags_b8;
};
struct PadState { Bits buttons; u8 x1, x2; s8 stickY; char p4[8]; };
struct Screen { char p0[0xc]; int texts; };
extern PadState D_80385970[];
extern PadState D_80385940[];
extern Screen D_80361bf8;
extern char D_802df928[];
extern char D_803af484[];
extern int sda_m7fb0;
extern float sda_m7fac;
extern "C" {
void Font_RemoveText(int, int);
int Font_PrintText(int, char *, Vec4 *, Size *, Color *, int, int, float, float);
double atan2(double, double);
double cos(double);
double sin(double);
void Character_AddAirControl(Fighter *, Vec4 *);
void FxHandle_stop(void *);
void FxHandle_play(void *, Vec4 *);
void fn_80204340(char *, int, Fighter *);
void PlayerInput_UpdatePowerCharge(Control *);
void PlayerInput_SwitchWeapon(Control *);
void PlayerInput_UpdateMovement(Control *c);
}
static inline float StickY(Stick *s) {
    Pad *pad = s->pad;
    if (pad->connected >= 0) return (float)D_80385970[*pad->number].stickY / -56.0f;
    return 0.0f;
}
static inline u8 JustPressed(Stick *s) {
    Pad *pad = s->pad;
    bool is;
    if (pad->connected >= 0) {
        int i = *pad->number;
        is = D_80385970[i].buttons.b7 && !D_80385940[i].buttons.b7;
    } else {
        is = false;
    }
    return is;
}
static inline u8 HeldDown(Stick *s) {
    Pad *pad = s->pad;
    bool is;
    if (pad->connected >= 0) {
        int i = *pad->number;
        is = D_80385970[i].buttons.b6 && D_80385940[i].buttons.b6;
    } else {
        is = false;
    }
    return is;
}
/* one step of the player's control of the fighter */
void PlayerInput_UpdateMovement(Control *c) {
    Vec4 step;      /* w is never set; the DOL stores it all the same (0x8002aff8) */
    Vec4 push;
    Vec4 fast;
    Vec4 at;
    Stick *stick;
    Fighter *f;
    int motion;
    if (c->fighter->mode != 3) {
        if (sda_m7fb0 != -1) {
            Font_RemoveText(D_80361bf8.texts, sda_m7fb0);
            sda_m7fb0 = -1;
        }
    } else if (sda_m7fb0 == -1) {
        Size size = { 100, 20 };
        Color color = { 0x80, 0x80, 0x40, 0x80 };
        at.Set(520.0f, 350.0f, 0.0f);
        sda_m7fb0 = Font_PrintText(D_80361bf8.texts, D_802df928 + 0x1c2, &at, &size, &color, 2, 2, 20.0f, 0.0f);
    }
    stick = c->stick;
    if (stick->pushed) {
        c->heading = atan2(stick->direction.x, stick->direction.z);
        f = c->fighter;
        f->power->heading = c->heading;
        f->power->x0.b0 = 1;
        c->direction = c->stick->direction;
    } else {
        c->heading = c->fighter->heading;
        c->fighter->power->x0.b0 = 0;
        c->direction.Set(0.0f, 0.0f, 1.0f);
        {
            float x = c->direction.x;
            float angle = c->fighter->heading;
            float cosine = (float)cos(angle);
            float sine = (float)sin(angle);
            c->direction.x = c->direction.x * cosine + c->direction.z * sine;
            c->direction.z = x * -sine + c->direction.z * cosine;
        }
    }
    f = c->fighter;
    motion = f->motion;
    if (motion == 0x37 || motion == 0xcb) {
        if ((f->flags233 & 1) && (stick = c->stick)->pushed) {
            float k = stick->amount * stick->amount;
            step.z = stick->direction.z * k;
            step.y = stick->direction.y * k;
            step.x = stick->direction.x * k;
            push = step;
            Character_AddAirControl(c->fighter, &push);
        }
    } else if (motion == 0x38) {
        if ((f->flags233 & 1) && (stick = c->stick)->pushed) {
            float k = stick->amount * stick->amount;
            float speed = sda_m7fac;
            step.Set(stick->direction.x * k, stick->direction.y * k, stick->direction.z * k);
            fast = step;
            fast.x = fast.x * speed;
            fast.y = fast.y * speed;
            fast.z = fast.z * speed;
            Character_AddAirControl(f, &fast);
        }
    } else if (motion == 0x3b) {
        float turn = 0.0f;
        stick = c->stick;
        if (stick->pushed) {
            if (StickY(stick) < -0.1f) {
                f->flags56c.b0 = 1;
                turn = 1.0f;
                c->fighter->flags56c.b7 = 0;
            } else if (StickY(stick) > 0.1f) {
                f->flags56c.b0 = 0;
                turn = -1.0f;
                c->fighter->flags56c.b7 = 0;
            }
        } else {
            f->flags56c.b7 = 1;
        }
        step.Set(0.0f, turn, 0.0f);
        c->fighter->vel = step;
        if (JustPressed(c->stick)) c->fighter->flags56c.b6 = 1;
    }
    {
        Power *power = c->fighter->power;
        if (power->x0.b6) {
            if (!HeldDown(c->stick)) {
                power->x0.b6 = 0;
                FxHandle_stop(c->shield);
                if (c->flags_b8.b1) {
                    fn_80204340(D_803af484, 0x17, c->fighter);
                    c->flags_b8.b1 = 0;
                }
            } else if (!c->flags_b8.b1) {
                c->flags_b8.b1 = 1;
                FxHandle_play(c->shield, &c->fighter->position);
            }
        }
    }
    PlayerInput_UpdatePowerCharge(c);
    PlayerInput_SwitchWeapon(c);
}
