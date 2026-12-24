/* Character_UpdateFalling @ 800431b0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Ledge/fall reaction (not for kinds 0x3f/0x48): while airborne, one who cannot be hurt (battle mode 2 or 3) and has fallen
   below -10000 is put back into the airborne stand; else hang_time counts down and ends the state (2 is stored by the
   destructor of the power attack, 80083fc4). On the ground: looks for a ledge (Character_WillSlideOff with the
   static reach and 0.25) and starts the power attack on a hit, or the shield action when the fall exceeds 0.5
   (1.0 when cautious). Every start first sets the busy/lock/held move bits.
   Evidence: the reach is a static with a dynamic initialiser, fn_80012ad0(&sda_m7f78), behind an r13 guard. The three bit sets load the constant 1 before the byte each time, which a local-pointer block
   gives (an inline with a bool or constant argument, or a member, loads the byte first: 8 words): written as a
   macro. Constants checked in the DOL: -10000, 0.25, 0.5, 1.0 (literals, not the old sda2 externs).
   80012ad0 loads a float from its argument. Its input at 80477d08 is -7.0f. */
typedef float f32;
typedef signed char s8;
typedef unsigned char u8;

struct V4 { f32 x, y, z, w; };
struct Fighter;
struct MoveBits {
    u8 m0 : 1, busy : 1, m2 : 1, m3 : 1, lock : 1, m5 : 3;
    u8 n0 : 1, n1 : 1, n2 : 1, held : 1, n4 : 4;
    char p2[0x80 - 2];
    Fighter *owner;
};
struct Fighter {
    char p0[0x14];
    V4 pos;
    char p24[0xc4 - 0x24];
    int kind;
    char pc8[0x1c8 - 0xc8];
    V4 ledge;
    char p1d8[0x224 - 0x1d8];
    f32 ground;
    char p228[0x233 - 0x228];
    u8 s0 : 1, grabbed : 1, s2 : 6;
    u8 airborne : 1, s9 : 7;
    u8 seek : 1, s17 : 7;
    char p236[0x23b - 0x236];
    u8 t0 : 1, t1 : 1, t2 : 1, cautious : 1, t4 : 4;
    char p23c[4];
    s8 hang_time;
    char p241[0x24c - 0x241];
    MoveBits move;
    char p2d0[0x34c - 0x2d0];
    int battle_mode;    /* Health.mode, +0x310 + 0x3c (health_generated.h) */
};

extern "C" {
extern f32 sda_m7f78;
f32 fabsf_ptr(f32 *v);
void fn_80022b5c(MoveBits *m, V4 *at);
u8 Character_WillSlideOff(Fighter *f, f32 *h, V4 *at, f32 reach, f32 drop);
void Activities_StartTeeter(MoveBits *m);
void Activities_StartFallLoop(MoveBits *m);
void Character_UpdateFalling(Fighter *o);
}

static inline bool is_invulnerable(Fighter *o)
{
    bool r = false;
    if (o->battle_mode == 2 || o->battle_mode == 3)
        r = true;
    return r;
}

#define ENGAGE(f) do { \
    MoveBits *m_ = &(f)->move; \
    m_->busy = 1; \
    m_->lock = 1; \
    m_->held = 1; \
} while (0)

void Character_UpdateFalling(Fighter *o)
{
    if (o->kind == 0x3f || o->kind == 0x48)
        return;
    static f32 reach = fabsf_ptr(&sda_m7f78);
    if (o->airborne) {
        bool g = is_invulnerable(o);
        if (g && o->pos.y < -10000.0f) {
            ENGAGE(o);
            fn_80022b5c(&o->move, &o->pos);
            return;
        }
        if (o->hang_time > 0) {
            o->hang_time = o->hang_time - 1;
            if (o->hang_time == 0) {
                o->airborne = 0;
                o->seek = 0;
            } else {
                return;
            }
        } else {
            return;
        }
    }
    u8 found = 0;
    if (!o->grabbed && o->seek) {
        f32 h = o->ground;
        V4 at;
        at.x = o->ledge.x;
        at.y = o->ledge.y;
        at.z = o->ledge.z;
        at.w = o->ledge.w;
        found = Character_WillSlideOff(o, &h, &at, reach, 0.25f);
    }
    if (found) {
        ENGAGE(o);
        Activities_StartTeeter(&o->move);
        return;
    }
    f32 drop = o->pos.y - o->ground;
    if (drop > 0.5f) {
        if (o->cautious) {
            if (drop > 1.0f) {
                ENGAGE(o);
                Activities_StartFallLoop(&o->move);
            }
        } else {
            ENGAGE(o);
            Activities_StartFallLoop(&o->move);
        }
    }
}
