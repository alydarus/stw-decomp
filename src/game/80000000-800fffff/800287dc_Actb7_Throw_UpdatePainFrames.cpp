/* Actb7_Throw_UpdatePainFrames @ 800287dc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GC 8003b870..a0 initialises 388 animation pointers. GC 8003ee78..8c writes the frame bytes starting at +0x33, 8003eef4 stores their count, and 8003ede8 assigns the separate byte at +0x37.
 * The PAIN_FRAME parser field at 8003ee98 occurs once per matching retail ANM in both level05 and level13. Xbox 0x70a23/4c confirms the count and indexed byte.
 * GC 800287f4 tests the character type, 800288f0 loads Watch+0x18 and 80204474 reads the Character position. Xbox 0x70a64..a2 inlines the operation called at GC 800288b0.
 */
#include "match/ctx.h"

#include "include/shared/character.h"
#include "include/game_enums.h"

struct Skeleton { char p0[0xc]; const void *anim_data[0x184]; };    /* skeleton_generated.h */
struct PainFrames {
    char p0[0x32];
    u8 count;
    u8 frame[4];
    u8 x37;
};
typedef struct Watch {
    ActivityData base;
    char p10[0x18 - 0x10]; Character *target; char p1c[0x58 - 0x1c];
    u8 reached;
    char p59[0x60 - 0x59];
    u8 announced : 1;
} Watch;

extern "C" {
extern char D_803af484[];
void SoundEvents_PlayOnCharacter(void *queue, int msg, Character *a);
void Actb7_Throw_HurtVictim(Watch *w);

}
extern "C" void UpdatePainFrames__11Actb7_ThrowFv(Watch *w)
{
    const PainFrames *st;
    s8 i;
    if (w->base.owner->char_type == CT_GIGANTES_BOSS && !w->announced) {
        SoundEvents_PlayOnCharacter(D_803af484, 0x82, w->base.owner);
        w->announced = 1;
    }
    st = static_cast<const PainFrames *>(w->base.owner->anim.skeleton->anim_data[w->base.owner->anim.clip_id]);
    for (i = 0; i < st->count; i++) {
        u8 bit = 1u << i;
        if ((w->reached & bit) == 0 && w->base.owner->anim.time >= 0.05f * st->frame[(u8)i]) {
            w->reached |= bit;
            Actb7_Throw_HurtVictim(w);
        }
    }
}
