/* fn_80236728 @ 80236728  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued pseudo-C (raw offsets, repeated typedefs). Per-frame controller
   step: copies the actor's +0x28 to +0x14; once per attack (bit 0x80 of +0x48) it checks the two hit windows
   (fn_80239138 with the clip phase <= 0.5f, fn_80239160 with <= 0.3f; the phase is recomputed for each, so it is
   an inline) and plays the sound picked by the weapon type at +0x244 (jump table 0x8033d000; types 3/4/9/10
   have their own block although they play the same 0x29). Then it either picks and starts a target
   (fn_80236918 / fn_80239928 / fn_80237644) or runs the idle branches, and always ends with fn_80237350.
   Constants .sdata2 checked: 0.5f r2-0x3890, 0.3f r2-0x388c, 0.0f r2-0x38a4.
   The 11 switch pointers resolve to 80236824, 80236834, 80236844 and 80236854; 8015e46c uses the ID to select sound data.
   ORIGINAL READS UNSET VALUES: 802368d0 supplies no float; 80237330 stores residual f1 as actor+0x30. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct Clip { char p0[8]; f32 end; } Clip;
typedef struct Skeleton { char p0[0xc]; Clip *clip[]; } Skeleton;
typedef struct Ctl {
    ActivityData base; char p10[0x14 - 0x10];
    f32 x14;
    char p18[0x48 - 0x18];
    Bits8 f48;
} Ctl;

u8 fn_80239138(Ctl *c);
u8 fn_80239160(Ctl *c);
void fn_8015e46c(Character *a, u32 sound, int type);
u8 fn_80239318(Ctl *c);
int fn_80236918(Ctl *c);
u8 fn_80239928(Ctl *c, int k);
void fn_80237644(Ctl *c, int k, int flag, f32 t);
void fn_80237278(Ctl *c);
u8 fn_802391d8(Ctl *c);
void fn_80237474(Ctl *c);
void fn_80237350(Ctl *c);

static inline f32 anim_phase(Character *a)
{
    return (a->anim.skeleton->clip[a->anim.clip_id]->end - a->anim.time) / a->anim.speed;
}

void fn_80236728(Ctl *c)
{
    int k;
    u8 hit;
    c->x14 = c->base.owner->vel.y;
    hit = 0;
    if (!c->f48.b0) {
        if (fn_80239138(c) && anim_phase(c->base.owner) <= 0.5f) hit = 1;
        if (fn_80239160(c) && anim_phase(c->base.owner) <= 0.3f) hit = 1;
        if (hit) {
            switch (c->base.owner->ground_surface) {
            case 1:
            case 7:
                fn_8015e46c(c->base.owner, 0x28, -1);
                break;
            case 2:
            case 8:
                fn_8015e46c(c->base.owner, 0x29, -1);
                break;
            case 3: case 9:
            case 4: case 10:
                fn_8015e46c(c->base.owner, 0x29, -1);
                break;
            default:
                fn_8015e46c(c->base.owner, 0x27, -1);
                break;
            }
            c->f48.b0 = 1;
        }
    }
    if (fn_80239318(c)) {
        k = fn_80236918(c);
        if (!fn_80239928(c, k)) fn_80237644(c, k, 0, 0.0f);
    } else {
        Character *a = c->base.owner;
        if (a->anim.clip_id == 0x1a) {
            fn_80237278(c);
        } else if (a->char_type == 0 && fn_802391d8(c)) {
            fn_80237474(c);
        }
    }
    fn_80237350(c);
}
