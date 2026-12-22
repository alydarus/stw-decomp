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

typedef struct Bits { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } Bits;
typedef struct Clip { char p0[8]; f32 end; } Clip;
typedef struct Clips { char p0[0xc]; Clip *clip[]; } Clips;
typedef struct Actor {
    char p0[0x28];
    f32 x28;
    char p2c[0xc4 - 0x2c];
    int char_type;    /* Character +0xc4 (include/include/w6_types.h) */
    char pc8[0x188 - 0xc8];
    Clips *clips;
    char p18c[0x198 - 0x18c];
    f32 start;
    f32 length;
    char p1a0[0x1ac - 0x1a0];
    int anim;
    char p1b0[0x244 - 0x1b0];
    u32 weapon;
} Actor;
typedef struct Ctl {
    char p0[4];
    Actor *actor;
    char p8[0x14 - 8];
    f32 x14;
    char p18[0x48 - 0x18];
    Bits f48;
} Ctl;

u8 fn_80239138(Ctl *c);
u8 fn_80239160(Ctl *c);
void fn_8015e46c(Actor *a, u32 sound, int type);
u8 fn_80239318(Ctl *c);
int fn_80236918(Ctl *c);
u8 fn_80239928(Ctl *c, int k);
void fn_80237644(Ctl *c, int k, int flag, f32 t);
void fn_80237278(Ctl *c);
u8 fn_802391d8(Ctl *c);
void fn_80237474(Ctl *c);
void fn_80237350(Ctl *c);

static inline f32 anim_phase(Actor *a)
{
    return (a->clips->clip[a->anim]->end - a->start) / a->length;
}

void fn_80236728(Ctl *c)
{
    int k;
    u8 hit;
    c->x14 = c->actor->x28;
    hit = 0;
    if (!c->f48.b80) {
        if (fn_80239138(c) && anim_phase(c->actor) <= 0.5f) hit = 1;
        if (fn_80239160(c) && anim_phase(c->actor) <= 0.3f) hit = 1;
        if (hit) {
            switch (c->actor->weapon) {
            case 1:
            case 7:
                fn_8015e46c(c->actor, 0x28, -1);
                break;
            case 2:
            case 8:
                fn_8015e46c(c->actor, 0x29, -1);
                break;
            case 3: case 9:
            case 4: case 10:
                fn_8015e46c(c->actor, 0x29, -1);
                break;
            default:
                fn_8015e46c(c->actor, 0x27, -1);
                break;
            }
            c->f48.b80 = 1;
        }
    }
    if (fn_80239318(c)) {
        k = fn_80236918(c);
        if (!fn_80239928(c, k)) fn_80237644(c, k, 0, 0.0f);
    } else {
        Actor *a = c->actor;
        if (a->anim == 0x1a) {
            fn_80237278(c);
        } else if (a->char_type == 0 && fn_802391d8(c)) {
            fn_80237474(c);
        }
    }
    fn_80237350(c);
}
