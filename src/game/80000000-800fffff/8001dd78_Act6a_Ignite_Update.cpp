/* 8001dd78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__12Act6a_IgniteFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct AnimEntry { char p0[8]; f32 length; char pc[0x25]; u8 impactFrame; };
struct Skeleton { char p0[0xc]; AnimEntry *entries[388]; };
struct Character;
struct Impact { virtual void v0(); };
struct FxHandle { int x0; void *effect; };
extern "C" char D_803AF484[];
extern "C" Character *sda13_m7708;    /* the player's character */
extern "C" void *SoundEvents_PickSound(void *, int);
extern "C" void fn_801806ac(FxHandle *, void *);
extern "C" void FxHandle_play(FxHandle *, const V4 *);
extern "C" void Character_RumbleShort(void *);
struct Act6a_Ignite : Activity {
    char p10[0x24];
    Impact *impact;
    u8 impactDone;
    FxHandle fx;
    virtual ~Act6a_Ignite();
    void Update();
};
void Act6a_Ignite::Update() {
    if (!impactDone && owner->anim.time > 0.05f * owner->anim.skeleton->entries[owner->anim.clip_id]->impactFrame) {
        impact->v0();
        impactDone = 1;
        owner->flags23a.b5 = 1;
        if (owner == sda13_m7708) {
            void *effect = SoundEvents_PickSound(D_803AF484, 18);
            if (effect) {
                fn_801806ac(&fx, effect);
                FxHandle_play(&fx, &owner->pos);
            }
        }
        if (owner->char_type == 0) Character_RumbleShort(owner);
    }
}
