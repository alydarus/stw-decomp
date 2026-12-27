/* 8005390c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeLadderHit */
/* Field names: character_generated.h; activity_flags, activity_flags2 (8003fa74 +0x24c..0x2cc). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct V3 { float x, y, z; } V3;
typedef struct B { char p[6]; u16 uid; char p8[0xc4 - 8]; int char_type; } B;
typedef struct C { char p[0x58]; float y_in; char p5c[0x84 - 0x5c]; float heading; } C;
typedef struct A {
    char p[0x18];
    float pos_y;
    char p1c[0xc4 - 0x1c];
    int char_type;
    char pc8[0x233 - 0xc8];
    struct F8 flags233;
    char p234[0x23a - 0x234];
    struct F8 flags23a;
    char p23b[0x24c - 0x23b];
    struct F8 activity_flags;
    struct F8 activity_flags2;
    char p24e[0x310 - 0x24e];
    char health[0x370 - 0x310];
    B *last_hitter;
    char p374[0x5e4 - 0x374];
    B *last_attacker;
    int last_attacker_uid;
    char p5ec[0xe50 - 0x5ec];
    char highlight[4];
} A;
extern B *sda_m7708;
extern void SoundSystem_PlayMeleeHitSounds(B *, A *);
extern void SoundSystem_PlayCharacterSound(A *, int, int);
extern void Speech_react_to_hit(A *);
extern void Speech_say_line5_if_near(B *);
extern void CountAttack__7TacticsFP9Character(void *, B *);
extern void Character_notify_ai_of_hit(A *, B *, int);
extern void Highlight_StartFlash(void *);
extern void Character_RumbleShort(B *);
extern void Activities_StartFallLoop(struct F8 *);
extern void Activities_StartImpactInAirFromWithVelocity(struct F8 *, B *, V3 *, int);
extern double cos(double);
extern double sin(double);
void Character_TakeLadderHit(A *a, B *b, C *c, u8 f6, u8 f7) {
    a->last_hitter = b;
    a->last_attacker = b;
    if (b) a->last_attacker_uid = b->uid;
    if (a->flags233.a1) return;
    SoundSystem_PlayMeleeHitSounds(b, a);
    if (!a->flags23a.a6) {
        SoundSystem_PlayCharacterSound(a, 0xf, -1);
        if (b) {
            if (b == sda_m7708) Speech_react_to_hit(a);
            else Speech_say_line5_if_near(b);
        }
    }
    CountAttack__7TacticsFP9Character(a->health, b);
    Character_notify_ai_of_hit(a, b, 0);
    if (a->char_type == 0 || b->char_type == 0) {
        Highlight_StartFlash(a->highlight);
        Character_RumbleShort(sda_m7708);
    }
    if (f7) {
        struct F8 *p = &a->activity_flags;
        p[0].a1 = 1;
        p[0].a4 = 1;
        p[1].a3 = 1;
        if (!f6 && a->pos_y < 2.0f + c->y_in) {
            Activities_StartFallLoop(p);
        } else {
            V3 v;
            float vx, ang, s, co;
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 1.5f;
            if (f6) v.y = 1.5f;
            ang = 3.1415927f + c->heading;
            vx = v.x;
            s = cos(ang);
            co = sin(ang);
            v.x = v.x * s + v.z * co;
            v.z = vx * -co + v.z * s;
            Activities_StartImpactInAirFromWithVelocity(&a->activity_flags, b, &v, 1);
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(B, AT(B, uid, Shared_Character, uid) && AT(B, char_type, Shared_Character, char_type));
SAME_LAYOUT(A, AT(A, pos_y, Shared_Character, pos.y) && AT(A, char_type, Shared_Character, char_type) && AT(A, flags233, Shared_Character, flags233) &&
    AT(A, flags23a, Shared_Character, flags23a) && AT(A, activity_flags, Shared_Character, activity) && AT(A, activity_flags2, Shared_Character, activity.data.flags.byte.lo) &&
    AT(A, health, Shared_Character, health) && AT(A, last_hitter, Shared_Character, health.last_hitter) && AT(A, last_attacker, Shared_Character, last_attacker) &&
    AT(A, last_attacker_uid, Shared_Character, last_attacker_uid));
