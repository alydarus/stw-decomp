/* 8002c7e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_UpdateAimTarget */
/* Field names: health: +0x34 of a hittable object (80072e3c) */
/* Field names: character_generated.h; retarget_timer, target_lost (8002c558). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct V3 {
    f32 x, y, z;
    V3(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    f32 LengthSq() const {
        return x * x + y * y + z * z;
    }
};
#define SHARED_OWN_V3
#include "include/shared/character.h"
#include "match/player_progress.h"
static inline V3 operator-(const V3 &a, const V3 &b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
struct Key { Bits8 b; char p1[11]; };
struct KeyRef { int *id; int player; };
struct Input { KeyRef *key; u8 x4; };
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual void v8();
};
struct Thing {
    virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc(); virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec(); virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc(); virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c(); virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c(); virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c(); virtual void v130();
    virtual u8 f134(); virtual u8 f138();
    char p4[0x34 - 4]; void *health;
};
struct Target {
    virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94();
    virtual V3 *Position();
    virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual Character *AsPerson(); virtual Thing *AsThing();
};
struct S { char p0[0x20]; Character *o; char p24[0x58 - 0x24]; Input *input; char p5c[0xb9 - 0x5c]; u8 target_lost; char pba[2]; f32 retarget_timer; };
struct Pad { char p0[8]; f32 x8; };
struct Setup { char p0[0x2a]; u8 : 7, flip : 1; };
extern Key D_80385970[];
extern Key D_80385940[];
extern Setup D_803a7ed0;
extern char D_80358f58[];
extern "C" {
double sin(double);
double cos(double);
Target *Character_GetAimTarget(Character *);
Target *Character_FindAimTarget(Character *, Target *, int, f32);
void Character_SetAimTarget(Character *, Target *);
void Character_ClearAimTarget(Character *);
Pad *ActiveCharacters_GetPlayerStick(char *);
f32 fabsf_ptr(f32 *);
}
/* pressed now, not pressed before; same form as PressedA / PressedC in exact 8002d918 */
static inline u8 Pressed4(KeyRef **key) {
    u8 is;
    if ((*key)->player >= 0) {
        int id = *(*key)->id;
        is = 0;
        if (D_80385970[id].b.b4 && !D_80385940[id].b.b4) is = 1;
    } else {
        is = 0;
    }
    return is;
}
static inline u8 Pressed5(KeyRef **key) {
    u8 is;
    if ((*key)->player >= 0) {
        int id = *(*key)->id;
        is = 0;
        if (D_80385970[id].b.b5 && !D_80385940[id].b.b5) is = 1;
    } else {
        is = 0;
    }
    return is;
}
/* the DOL makes a 0 / 1 value first and tests that (li r4, 0 at 0x8002c9d0, clrlwi. at 0x8002c9e8) */
static inline u8 Only233b1(const Character *p) {
    return p->flags233.b1 && !p->flags233.b3;
}
/* 0 / 1 value as above (li r0, 0 at 0x8002ca54, clrlwi. at 0x8002ca78) */
static inline u8 HasXbc(const Character *o) {
    u8 is = 0;
    if (o->progress && o->progress->timers[TIMER_FLAMING_ARROWS]) is = 1;
    return is;
}
extern "C" void PlayerInput_UpdateAimTarget(S *s) {
    f32 turn;       /* set on every path where turned can become 1 */
    Character *p;
    Thing *g;
    Target *t;
    if (s->input->x4 == 0) {
        f32 angle = s->o->yaw;
        cos(angle);
        sin(angle);
    }
    u8 none = 0;
    u8 turned = 0;
    u8 lost = 0;
    u8 picked = 0;
    int pick = 2;
    t = Character_GetAimTarget(s->o);
    if (t) {
        if (Pressed4(&s->input->key)) { picked = 1; pick = 3; }
        if (Pressed5(&s->input->key)) { picked = 1; pick = 4; }
    }
    if (t && !picked) {
        p = t->AsPerson();
        if (((*(V3 *)&s->o->pos) - *t->Position()).LengthSq() > 900.0f) lost = 1;
        if (p) {
            if (!p->flags234.b1 && !p->flags239.b0) lost = 1;
            if (Only233b1(p)) lost = 1;
            if (p->flags233.b3) lost = 1;
        } else {
            g = t->AsThing();
            if (g) {
                if (g->health == 0) lost = 1;
                if (g->f138() && !HasXbc(s->o) && !g->f134()) lost = 1;
            }
        }
        turn = ActiveCharacters_GetPlayerStick(D_80358f58)->x8;
        if (D_803a7ed0.flip) turn = -turn;
        if (fabsf_ptr(&turn) > 0.2f) {
            f32 step = turn * (turn * (turn * (turn * (turn * turn))));
            s->retarget_timer = s->retarget_timer - step;
            if (s->retarget_timer < 0.0f) turned = 1;
        } else {
            s->retarget_timer = -1.0f;
        }
    }
    if (t == 0) none = 1;
    if (none || turned || lost || picked) {
        f32 angle = 0.0f;
        int how = 2;
        Target *from = 0;
        if (none) { from = 0; how = 2; angle = s->o->yaw; }
        if (turned) { how = turn > 0.0f ? 1 : 0; from = t; }
        if (lost) { from = t; how = 2; angle = s->o->yaw; }
        if (picked) { how = pick; from = t; angle = s->o->yaw; }
        Target *next = Character_FindAimTarget(s->o, from, how, angle);
        if (next) {
            if (next != t) {
                Character_SetAimTarget(s->o, next);
                s->retarget_timer = 10.0f;
            }
        } else if (t && lost) {
            Character_ClearAimTarget(s->o);
            s->target_lost = 1;
        }
    }
}
