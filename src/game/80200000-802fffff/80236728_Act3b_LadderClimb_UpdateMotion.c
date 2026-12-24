/* Act3b_LadderClimb_UpdateMotion @ 80236728  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued pseudo-C (raw offsets, repeated typedefs). Per-frame controller
   step: copies the actor's +0x28 to +0x14; once per attack (bit 0x80 of +0x48) it checks the two hit windows
   (Act3b_LadderClimb_IsGettingOffTop with the clip phase <= 0.5f, Act3b_LadderClimb_IsGettingOffBottom with <= 0.3f; the phase is recomputed for each, so it is
   an inline) and plays the sound picked by the weapon type at +0x244 (jump table 0x8033d000; types 3/4/9/10
   have their own block although they play the same 0x29). Then it either picks and starts a target
   (Act3b_LadderClimb_PickClip / LadderClips_IsIdle / Act3b_LadderClimb_PlayClip) or runs the idle branches, and always ends with Act3b_LadderClimb_UpdatePosition.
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

u8 Act3b_LadderClimb_IsGettingOffTop(Ctl *c);
u8 Act3b_LadderClimb_IsGettingOffBottom(Ctl *c);
void SoundSystem_PlayCharacterSound(Character *a, u32 sound, int type);
u8 Act3b_LadderClimb_IsIdle(Ctl *c);
int Act3b_LadderClimb_PickClip(Ctl *c);
u8 LadderClips_IsIdle(Ctl *c, int k);
void Act3b_LadderClimb_PlayClip(Ctl *c, int k, int flag, f32 t);
void Act3b_LadderClimb_LetGo(Ctl *c);
u8 Act3b_LadderClimb_IsGettingOnOrOff(Ctl *c);
void Act3b_LadderClimb_UpdateWeapon(Ctl *c);
void Act3b_LadderClimb_UpdatePosition(Ctl *c);

static inline f32 anim_phase(Character *a)
{
    return (a->anim.skeleton->clip[a->anim.clip_id]->end - a->anim.time) / a->anim.speed;
}

void Act3b_LadderClimb_UpdateMotion(Ctl *c)
{
    int k;
    u8 hit;
    c->x14 = c->base.owner->vel.y;
    hit = 0;
    if (!c->f48.b0) {
        if (Act3b_LadderClimb_IsGettingOffTop(c) && anim_phase(c->base.owner) <= 0.5f) hit = 1;
        if (Act3b_LadderClimb_IsGettingOffBottom(c) && anim_phase(c->base.owner) <= 0.3f) hit = 1;
        if (hit) {
            switch (c->base.owner->ground_surface) {
            case 1:
            case 7:
                SoundSystem_PlayCharacterSound(c->base.owner, 0x28, -1);
                break;
            case 2:
            case 8:
                SoundSystem_PlayCharacterSound(c->base.owner, 0x29, -1);
                break;
            case 3: case 9:
            case 4: case 10:
                SoundSystem_PlayCharacterSound(c->base.owner, 0x29, -1);
                break;
            default:
                SoundSystem_PlayCharacterSound(c->base.owner, 0x27, -1);
                break;
            }
            c->f48.b0 = 1;
        }
    }
    if (Act3b_LadderClimb_IsIdle(c)) {
        k = Act3b_LadderClimb_PickClip(c);
        if (!LadderClips_IsIdle(c, k)) Act3b_LadderClimb_PlayClip(c, k, 0, 0.0f);
    } else {
        Character *a = c->base.owner;
        if (a->anim.clip_id == 0x1a) {
            Act3b_LadderClimb_LetGo(c);
        } else if (a->char_type == 0 && Act3b_LadderClimb_IsGettingOnOrOff(c)) {
            Act3b_LadderClimb_UpdateWeapon(c);
        }
    }
    Act3b_LadderClimb_UpdatePosition(c);
}
