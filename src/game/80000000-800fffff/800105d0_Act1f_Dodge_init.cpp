// init__11Act1f_DodgeFUcbi @ 800105d0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
// Name: class table 0x8031167c of the Act1f_Dodge destructor (80011350), id 0x1f; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 0x26..0x2f are the Dodge_Left / Dodge_Right / impact_dodge animations.
// AI-generated. Clean, standalone rewrite of the machine-tuned catalogued source: no act1.h model header,
// no raw `*(B8 *)this` accessor; the activity's first flag byte is a named bit-field member.
// Picks the reaction animation from side (0..4) and kind (0..2) and plays the matching cue for the owner.
// Evidence (grey): 80010538 and 80010588 install the base and derived tables at
// +0xc after flags/owner/id; the base dtor 80022bbc restores that table, and Act1f_Dodge's own fields start at +0x10, as the DOL offsets show.
/* GC 8001063c loads 0.5 into f1 just before bl 801be0c4. The called body replaces f1 on its active path. */
#include "match/ctx.h"

struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Owner {
    char p0[0xc4];
    int char_type;
    char pc8[0x1ac - 0xc8];
    int anim_id;
    char p1b0[0x239 - 0x1b0];
    B8 f239;
    char p23a[0x30c - 0x23a];
    B8 f30c;
};
struct Activity {
    B8 f0;
    u8 f1;
    Owner *owner;
    int id;
    virtual ~Activity();
};
struct Act1f_Dodge : Activity {
    int x10;
    B8 f14;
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
extern "C" void Burns_ExtinguishSoon(char *fx, Owner *o, f32 t);
extern "C" void fn_8015e46c(Owner *o, int sound, int a);
extern "C" void fn_80204340(char *fx, int id, Owner *o);

static inline void cue_type7(Owner *o)
{
    if (o->char_type == 7) fn_80204340(D_803af484, 0x85, o);
}

static inline void cue(Owner *o)
{
    if (o->char_type == 7) fn_80204340(D_803af484, 0x85, o);
    else fn_8015e46c(o, 0x2c, -1);
}

void Act1f_Dodge::init(u8 side, bool flag, int kind)
{
    owner->f30c.b2 = 1;
    f14.b0 = flag;
    f14.b2 = kind != 0;
    if (kind && owner->f239.b6) Burns_ExtinguishSoon(D_803c8678, owner, 0.5f);
    f0.b2 = 0;
    f0.b1 = 0;
    f0.b4 = 0;
    mode = 0;
    switch (side) {
    case 2:
        switch (kind) {
        case 1: anim = 0x27; fn_8015e46c(owner, 0x2c, -1); break;
        case 0: cue_type7(owner); anim = 0x2b; break;
        case 2: anim = 0x2f; break;
        }
        break;
    case 1:
        switch (kind) {
        case 1: anim = 0x26; fn_8015e46c(owner, 0x2c, -1); break;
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
    if (anim != owner->anim_id) {
        x20 = 0;
        x1c = 0;
    } else {
        mode = 2;
    }
}
