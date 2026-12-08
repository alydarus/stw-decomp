/* fn_8002bec8 @ 8002bec8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   8002bee0 loads the power pointer; 801ee234 reads its fields. 80072098..a8 takes the target array, byte count and viewer, then 800720d8 reads the target vptr. 800720c0 and 8007244c both narrow the limit in r7 to a byte. 80072428 clears the output count. The array has five entries.
   fn_8002bec8: bow/throw input handling of the player controller, exact clean rewrite.
   Evidence: the stack V4 is filled with lfs/stfs per field = C++ implicit memberwise assignment at = e->pos; in C the word copy shifts every colour.
   Evidence: lwz +0x2c then extsh before both tests = the int arrow count read as s16 (cast kept from the DOL).
   Evidence: the activity id test reads +8 from the activity byte (+0x254) = Activity::id. */
#include "match/ctx.h"

typedef struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct E8 { F8 b; char p[11]; } E8;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Progress { char p0[0x2c]; int arrows; } Progress;
struct Ch;
struct Activity {
    F8 f0, f1;
    char p2[6];
    int id;
    char slot[0x80 - 12];
    Ch *owner;
};
struct PowerState;
struct Target;
typedef struct Ch {
    char p0[0x14];
    V4 pos;
    char p24[0xbc - 0x24];
    Progress *progress;
    PowerState *power;
    char pc4[0x24c - 0xc4];
    Activity activity;
} Ch;
typedef struct Pad { int *x0; int x4; } Pad;
typedef struct Input { Pad *pad; u8 held; } Input;
typedef struct Ctl {
    char p0[0x20];
    Ch *owner;
    char p24[0x58 - 0x24];
    Input *input;
    F8 f5c;
    char p5d[0x60 - 0x5d];
    f32 aim_time;
    char p64[0x77 - 0x64];
    u8 locked;
    char p78[0xc8 - 0x78];
    Target *targets[5];
} Ctl;

extern "C" {
extern E8 D_80385940[];
extern E8 D_80385970[];
extern void *sda_m7538;
u8 Rage_is_active(PowerState *power);
u8 FUN_8007971c(int button);
u8 fn_80079538(int button);
u8 lt_fields(PowerState *power);
void Activities_StartBowStance(Activity *a);
void Activities_StartBowAim(Activity *a);
Target *FUN_8005650c(Ch *c);
void FUN_80021e7c(Activity *a, Target **targets, u8 n, int b);
void FUN_80021f74(Activity *a, Target **targets, u8 n, int b);
void FUN_80021d84(Activity *a, Target **targets, u8 n, int b);
void FUN_80021ef8(Activity *a, Target **targets, u8 n, int b);
void FUN_80021ff0(Activity *a, Target **targets, u8 n, int b);
void FUN_80021e00(Activity *a, Target **targets, u8 n, int b);
void FUN_801edfd4(PowerState *power);
void FUN_801edfc8(PowerState *power);
void fn_8007204c(void *sys, V4 *at, Target **targets, u8 *out, u8 n, Ch *c, f32 r);
void FUN_80056758(Progress *p);
void FUN_800220d0(Activity *a, int b, f32 t);
void FUN_8002206c(Activity *a);
}

static inline u8 pressed_a(Pad **p)
{
    u8 r;
    if ((*p)->x4 >= 0) {
        int i = *(*p)->x0;
        r = 0;
        if (D_80385970[i].b.a7 && !D_80385940[i].b.a7) r = 1;
    } else {
        r = 0;
    }
    return r;
}
static inline u8 pressed_c(Pad **p)
{
    u8 r;
    if ((*p)->x4 >= 0) {
        int i = *(*p)->x0;
        r = 0;
        if (D_80385970[i].b.a6 && !D_80385940[i].b.a6) r = 1;
    } else {
        r = 0;
    }
    return r;
}

extern "C" u8 fn_8002bec8(Ctl *s)
{
    if (Rage_is_active(s->owner->power)) return 0;
    if (FUN_8007971c(*s->input->pad->x0) && (s16)s->owner->progress->arrows) {
        Ch *e = s->owner;
        u8 rage;
        u8 found;
        u8 n;
        Activity *act = &e->activity;
        if (act->f0.a1) {
            if (!s->f5c.a0) {
                Activities_StartBowStance(act);
                s->f5c.a0 = 1;
            } else {
                rage = 0;
                if (fn_80079538(*s->input->pad->x0) && lt_fields(s->owner->power)) rage = 1;
                if (pressed_a(&s->input->pad)) {
                    Target *t = FUN_8005650c(s->owner);
                    found = 0;
                    if (t) {
                        found = 1;
                        s->targets[0] = t;
                    }
                    if (s->locked) {
                        FUN_80021e7c(&s->owner->activity, s->targets, found, 1);
                    } else if (rage) {
                        FUN_801edfd4(s->owner->power);
                        FUN_80021f74(&s->owner->activity, s->targets, found, 5);
                        FUN_801edfc8(s->owner->power);
                    } else {
                        FUN_80021d84(&s->owner->activity, s->targets, found, 1);
                    }
                    return 1;
                } else if (pressed_c(&s->input->pad)) {
                    int i;
                    int v;
                    n = 5;
                    for (i = 0; i < 5; i++) s->targets[i] = 0;
                    e = s->owner;
                    v = (s16)e->progress->arrows;
                    if ((u32)v < 5) n = v;
                    if (s->locked) {
                        Target *t = FUN_8005650c(e);
                        found = 0;
                        if (t) {
                            found = 1;
                            s->targets[0] = t;
                        }
                        FUN_80021ef8(&s->owner->activity, s->targets, found, 1);
                    } else {
                        V4 at;
                        u8 out;
                        at = e->pos;
                        fn_8007204c(sda_m7538, &at, s->targets, &out, n, s->owner, 25.0f);
                        if (rage) {
                            FUN_801edfd4(s->owner->power);
                            FUN_80021ff0(&s->owner->activity, s->targets, out, n);
                            FUN_801edfc8(s->owner->power);
                        } else {
                            FUN_80021e00(&s->owner->activity, s->targets, out, n);
                        }
                    }
                    return 1;
                } else if (s->input->held) {
                    FUN_80056758(s->owner->progress);
                    FUN_800220d0(&s->owner->activity, 0, s->aim_time);
                    return 1;
                } else {
                    Activity *a = &s->owner->activity;
                    if (a->id != 0x1c) FUN_8002206c(a);
                }
            }
        }
        return 1;
    }
    if (s->f5c.a0) {
        if (s->owner->activity.f0.a1) {
            Activities_StartBowAim(&s->owner->activity);
            s->f5c.a0 = 0;
        }
        return 1;
    }
    return 0;
}
