/* 8002defc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_TryJump */
/* Field names: can_jump, flags234 (character_generated.h). */
//CPP
#include "match/ctx.h"

/* Evidence for the enum type of the activity id (Activity+8, read as Character+0x254): the constructors 8000ec30,
   8000f9c8 and 80026788 store it from a two-way choice (8000ec64..8000ecb4: li r0,0x1b / bne / li r0,0x1c / stw). 49 forms
   each with an integer type are not exact, the enum is. 8002defc also reads the field twice (8002df98, 8002dfc0); an
   integer type gave that only through a small helper, and never exactly. The names are ours. */
// Player input: while the current move allows it (tables at 0x80385940 / 0x80385970), the character may be pushed: either by the
// stick vector or straight ahead. Returns 1 when a push was given.
// Is39 keeps the id in a local: the DOL reads it a second time for this test only (0x8002dfc0), into its own register.
// ORIGINAL READS UNSET VALUE: the w of the scaled stick vector is never set (0x8002e05c stores f4, not written before); fix for PC port: w = 0.
extern "C" double cos(double);
extern "C" double sin(double);
inline f32 cosf(f32 x) { return cos(x); }
inline f32 sinf(f32 x) { return sin(x); }
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    void rotY(f32 a) { f32 ox = x; f32 c = cosf(a); f32 s = sinf(a); x = x * c + z * s; z = ox * -s + z * c; }
};
struct MoveInfo { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b8 : 1; char p[0xb]; };
extern "C" MoveInfo D_80385940[], D_80385970[];
struct Pad {
    int *map;
    int port;
    bool JumpJustPressed() const
    {
        if (port >= 0) {
            int k = *map;
            return !D_80385940[k].b8 && D_80385970[k].b8;
        }
        return false;
    }
};
struct Stick {
    Pad *pad;
    u8 active;
    char p5[0x18 - 5];
    V4 dir;
    f32 scale;
};
struct Flags {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b8 : 1, b4 : 1, b2 : 1, b1 : 1;
    u8 c80 : 1, c40 : 1, c20 : 1, c10 : 1;
};
enum ActivityId { ACTIVITY_NONE = -1, ACTIVITY_0, ACTIVITY_39 = 0x39, ACTIVITY_3A, ACTIVITY_3B };
struct Character {
    char p[0x50];
    f32 angle;
    char p54[0x234 - 0x54];
    u8 flags234;
    char p235[0x24c - 0x235];
    Flags flags;
    char p24e[0x254 - 0x24e];
    ActivityId activity;
    char p258[0xe84 - 0x258];
    u8 can_jump;
    bool Is3AOr3B()
    {
        bool r = true;
        if (activity != ACTIVITY_3A && activity != ACTIVITY_3B) r = false;
        return r;
    }
    bool Is39()
    {
        bool r = false;
        ActivityId now = activity;
        if (now == ACTIVITY_39 && (flags234 & 1)) r = true;
        return r;
    }
    bool CanPush()
    {
        bool r = true;
        if (!Is3AOr3B() && !Is39()) r = false;
        return r;
    }
    void StartPush()
    {
        flags.b40 = 1;
        flags.b8 = 1;
        flags.c10 = 1;
    }
};
extern "C" void Activities_StartJump(Flags *, V4 *);
struct PlayerInput {
    char p[0x20];
    Character *character;
    char p24[0x58 - 0x24];
    Stick *stick;
};

extern "C" u8 PlayerInput_TryJump(PlayerInput *o)
{
    if (o->stick->pad->JumpJustPressed()) {
        Character *c = o->character;
        if (c->can_jump) {
            if (c->CanPush()) c->StartPush();
            if (o->character->flags.b40) {
                Stick *s = o->stick;
                if (s->active) {
                    V4 d = s->dir * (s->scale * s->scale);
                    Activities_StartJump(&o->character->flags, &d);
                } else {
                    V4 d(0.0f, 0.0f, 1e-06f);
                    d.rotY(o->character->angle);
                    Activities_StartJump(&o->character->flags, &d);
                }
                return 1;
            }
        }
    }
    return 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, angle, Shared_Character, yaw) && AT(Character, flags234, Shared_Character, flags234) && AT(Character, flags, Shared_Character, activity) &&
    AT(Character, activity, Shared_Character, activity.data.id) && AT(Character, can_jump, Shared_Character, can_jump));
