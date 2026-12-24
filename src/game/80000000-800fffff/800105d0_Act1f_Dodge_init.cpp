// init__11Act1f_DodgeFUcbi @ 800105d0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
// Name: class table 0x8031167c of the Act1f_Dodge destructor (80011350), id 0x1f; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 0x26..0x2f are the Dodge_Left / Dodge_Right / impact_dodge animations.
// AI-generated. Clean, standalone rewrite of the machine-tuned catalogued source: no act1.h model header,
// no raw `*(B8 *)this` accessor; the activity's first flag byte is a named bit-field member.
// Picks the reaction animation from side (0..4) and kind (0..2) and plays the matching cue for the owner.
// Evidence (grey): 80010538 and 80010588 install the base and derived tables at
// +0xc after flags/owner/id; the base dtor 80022bbc restores that table, and Act1f_Dodge's own fields start at +0x10, as the DOL offsets show.
/* GC 8001063c loads 0.5 into f1 just before bl 801be0c4. The called body replaces f1 on its active path. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act1f_Dodge : Activity {
    int x10;
    Bits8 f14;
    u8 mode;
    char p16[2];
    int anim;
    int x1c;
    int x20;
    int x24;  // 8001058c: constructor stores its fourth GPR argument here.
    void init(u8 side, bool flag, int kind);
};

extern char D_803af484[];
extern char D_803c8678[];
extern "C" void Burns_ExtinguishSoon(char *fx, Character *o, f32 t);
extern "C" void SoundSystem_PlayCharacterSound(Character *o, int sound, int a);
extern "C" void SoundEvents_PlayOnCharacter(char *fx, int id, Character *o);

static inline void cue_type7(Character *o)
{
    if (o->char_type == 7) SoundEvents_PlayOnCharacter(D_803af484, 0x85, o);
}

static inline void cue(Character *o)
{
    if (o->char_type == 7) SoundEvents_PlayOnCharacter(D_803af484, 0x85, o);
    else SoundSystem_PlayCharacterSound(o, 0x2c, -1);
}

void Act1f_Dodge::init(u8 side, bool flag, int kind)
{
    owner->state30c.b2 = 1;
    f14.b0 = flag;
    f14.b2 = kind != 0;
    if (kind && owner->flags239.b6) Burns_ExtinguishSoon(D_803c8678, owner, 0.5f);
    byte().hi.b2 = 0;
    byte().hi.b1 = 0;
    byte().hi.b4 = 0;
    mode = 0;
    switch (side) {
    case 2:
        switch (kind) {
        case 1: anim = 0x27; SoundSystem_PlayCharacterSound(owner, 0x2c, -1); break;
        case 0: cue_type7(owner); anim = 0x2b; break;
        case 2: anim = 0x2f; break;
        }
        break;
    case 1:
        switch (kind) {
        case 1: anim = 0x26; SoundSystem_PlayCharacterSound(owner, 0x2c, -1); break;
        case 0: cue_type7(owner); anim = 0x2a; break;
        case 2: anim = 0x2e; break;
        }
        break;
    case 3:
        switch (kind) {
        case 1: anim = 0x28; cue(owner); break;
        case 0: cue_type7(owner); anim = 0x2c; break;
        case 2: anim = 0x2e; break;
        }
        break;
    case 0:
        anim = 0x29;
        cue(owner);
        break;
    case 4:
        anim = 0xc9;
        mode = 1;
        break;
    }
    if (anim != owner->anim.clip_id) {
        x20 = 0;
        x1c = 0;
    } else {
        mode = 2;
    }
}
