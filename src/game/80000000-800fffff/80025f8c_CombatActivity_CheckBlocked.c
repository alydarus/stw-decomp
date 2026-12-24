/* 80025f8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_CheckBlocked */
/* Field names: character_generated.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct E { char p[0xc4]; int char_type; char pc8[0xe0 - 0xc8];
    char anim[0x194 - 0xe0]; int anim_frame; float anim_time; float anim_rate; float anim_time_prev; float anim_frame_err; int anim_frame_end; int anim_id; F8 f1b0;
    char p1b1[0x235 - 0x1b1]; F8 f235; char p236[0x239 - 0x236]; F8 f239; char p23a[0x310 - 0x23a]; char health[0x348 - 0x310]; int attack_state;
    char p34c[0x5d1 - 0x34c]; F8 f5d1; } E;
typedef struct S { u16 h0 : 6, h6 : 4, h10 : 6; char p2[2]; E *x4; char p8[0x3a - 8]; F8 f3a; } S;
extern char D_803c6124[];
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern void Tactics_ClearMullerCounts(void *);
extern void WeaponTrails_Stop(char *, E *);
extern void WeaponTrails_StopTemporary(char *, E *);
extern void Character_RumbleShort(E *);
static inline float f2t(int n) { return 0.05f * (float)n; }
static inline void setanim(E *e, int id, float start, float spd, u8 loop) {
    if (e->f1b0.a0) ActorAnimView_CaptureBlendPose(e->anim);
    e->anim_id = id;
    e->anim_time = start;
    e->anim_rate = spd;
    e->anim_frame = (int)(e->anim_time / 0.05f);
    e->f1b0.a0 = loop;
    if (loop) {
        e->anim_time_prev = e->anim_time;
        e->anim_frame_end = e->anim_frame + 2;
        e->anim_frame_err = f2t(e->anim_frame_end) - e->anim_time_prev;
    }
    MatrixBlock_StartClip(e->anim, e->anim);
}
/* the original reads byte 0x239 again for the clear (second lbz at 0x80025fb0), as 800ae048 does with 0x234:
   accessor with a const pointer */
static inline u8 hitFlag(const E *e) { return e->f239.a4; }
int CombatActivity_CheckBlocked(S *s) {
    E *e;
    if (hitFlag(s->x4)) {
        s->x4->f239.a4 = 0;
        if (s->x4->char_type == 0) {
            /* attack moves of the player. The compare tree at 0x80025fd4 tests the limits 0x40, 0x4b, 0x45 and 0x66 although
               they all lead past the switch, so these cases are listed in the original. NEEDS A RULING: the DOL
               shows that ranges end at 0x35 and 0x65 (cmpwi 0x36 at 0x80025fec, cmpwi 0x66 at 0x80026024) but not where they
               begin; 0x31 and 0x64 are guesses (0x2c and 0x60 give the same code). */
            switch (s->x4->anim_id) {
            case 0x31: case 0x32: case 0x33: case 0x34: case 0x35:
                break;
            case 0x36: case 0x37: case 0x38: case 0x39: case 0x3b: case 0x41:
                return 0;
            case 0x3a:
            case 0x3c: case 0x3d: case 0x3e: case 0x3f:
            case 0x45:
            case 0x4b:
            case 0x64: case 0x65:
                break;
            }
        }
        s->h6 = 5;
        s->x4->f235.a4 = 0;
        Tactics_ClearMullerCounts(s->x4->health);
        s->x4->attack_state = 0;
        s->f3a.a0 = 0;
        e = s->x4;
        e->f5d1.a1 = 0;
        if (e->f5d1.a0) {
            if (e->char_type) WeaponTrails_StopTemporary(D_803c6124, e);
            else WeaponTrails_Stop(D_803c6124, e);
        }
        e = s->x4;
        if (e->char_type == 0) {
            setanim(e, 0x75, 0.0f, 2.0f, 1);
            Character_RumbleShort(s->x4);
        } else {
            setanim(e, 0x75, 0.0f, 1.0f, 1);
        }
        return 1;
    }
    return 0;
}
