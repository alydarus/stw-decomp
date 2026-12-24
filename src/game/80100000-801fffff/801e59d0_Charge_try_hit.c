/* 801e59d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Charge_try_hit; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Charge::Test: hits the target when it is close enough; one who blocks (state30c.b0) is hit only from behind. The player is
   hit at most once in 1.5 seconds. */
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "include/game_enums.h"
typedef struct { char p[0x8ac]; int order; } Squad;
typedef struct { char p[0x408]; int order; } Flock;
typedef struct { char p[0xac]; Squad *squad; char pb0[0x11c - 0xb0]; Flock *flock; } Groups;
extern Groups *sda_m69c0;
extern struct { f32 now; f32 step; char pad[0x10]; } D_80360434;
extern char D_803af484[];
extern void SoundEvents_PlayOnCharacter(void *, int, Character *);
extern void Character_TakeImpact(Character *, int, Character *, int, int);
/* the way from the owner to the target against the way the target has gone since the frame before */
static inline f32 Dot(Character *t, Character *owner) {
    f32 x = t->pos.x, y = t->pos.y, z = t->pos.z;
    f32 dy1 = y - owner->pos.y, dy2 = y - t->prev_pos.y;
    f32 dx1 = x - owner->pos.x, dx2 = x - t->prev_pos.x;
    f32 dz1 = z - owner->pos.z, dz2 = z - t->prev_pos.z;
    return dx1 * dx2 + dy1 * dy2 + dz1 * dz2;
}
u8 Test__6ChargeFP6TargetPvf(Charge *charge, Character *t, Character *wanted, f32 dist2) {
    u8 r;
    f32 reach2;
    if (t->char_type == CT_THE_SPARTAN && charge->next_hit_time >= D_80360434.now) return 0;
    r = 0;
    reach2 = 2.25f;
    if (charge->owner->char_type == CT_ROMAN_PRIEST) reach2 = 1.0f;
    if (dist2 <= reach2) {
        u8 ok = 1;
        if (t->state30c.b0) {
            Character *owner = charge->owner;
            if (Dot(t, owner) > 0.0f) ok = 0;
        }
        if (ok) {
            if (t == wanted) r = 1;
            if (t->char_type == CT_THE_SPARTAN) charge->next_hit_time = 1.5f + D_80360434.now;
            SoundEvents_PlayOnCharacter(D_803af484, 6, t);
            SoundEvents_PlayOnCharacter(D_803af484, 0x8c, t);
            Character_TakeImpact(t, 4, charge->owner, 0x14, 1);
            charge->owner->flags235.b5 = 0;
            charge->owner->flags239.b4 = 0;
            switch (charge->owner->char_type) {
            case CT_SEJANUS: ((Squad *)((char *)sda_m69c0->squad + charge->group * (int)sizeof(Squad)))->order = 1; break;
            case CT_UNDEAD_SEJANUS: ((Squad *)((char *)sda_m69c0->squad + charge->group * (int)sizeof(Squad)))->order = 1; break;
            case CT_ROMAN_PRIEST: ((Flock *)((char *)sda_m69c0->flock + charge->group * (int)sizeof(Flock)))->order = 1; break;
            }
        }
    }
    return r;
}
