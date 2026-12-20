/* fn_801dc768 @ 801dc768  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Per-frame update of a unit action: drops a stale target reference, puts the unit into the
   falling state when hp - damage <= 0 (restarts animation 0x115 at 0.05 s per frame), then for states 2/3/4
   compares the animation time with the marks of the current stage. Unit/stage layout as in 801cc26c.
   - The word at +0xc4 is the character type, compared with 0 (THE_SPARTAN). CharacterType follows the keyword
     records at 803271ec (CONTRIBUTING.md, rulings); that the field and the local have the enum type is inferred.
     MWCC then loads the type before the stage index, as the DOL does (index r0, type r4); with int the two swap.
   - The stage pointer is taken before the first calls and kept in r31 for the state checks.
   - The skeleton has 0x184 clip pointers from +0x0c (8003b890). Both animation calls use unit+0xe0; 8007b3ec reads +0xb8 and +0xc0. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/game_enums.h"
struct Bits8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Stage { char p0[0x32]; u8 full; u8 end; char p34[4]; f32 last; };
struct Stages { char p0[0xc]; Stage *list[0x184]; };
struct Anim {
    char p0[0xa8]; Stages *stages; char pac[8]; int frame;
    f32 time, rate, start, span; int last_frame, stage; Bits8 f1b0;
};
struct Unit {
    char p0[0x18]; f32 hp; char p1c[0xc4 - 0x1c]; CharacterType char_type; char pc8[0xe0 - 0xc8]; Anim anim; char p1b4[0x224 - 0x1b4]; f32 dmg; char p228[0x233 - 0x228]; Bits8 f233; Bits8 f234;
    char p235[0x5d0 - 0x235]; Bits8 f5d0;
    Stage *cur_stage() { return anim.stages->list[anim.stage]; }
};
struct Ref { char p0[6]; u16 id; };
struct Act {
    u16 a : 6, st : 4, r : 6; char p2[2]; Unit *who; char p8[0x10]; Ref *ref; u32 ref_id; char p20[0x1a]; Bits8 f3a;
};
extern "C" {
void fn_80025130(Act *);
void fn_80025f8c(Act *);
void fn_801dd380(Act *);
void fn_8007b3ec(Anim *);
void FUN_800abb38(Anim *, Anim *);
void fn_80023f44(Act *);
void fn_80025504(Act *);
void fn_801dca60(Act *);
void fn_80023bec(Act *);
void fn_80025044(Act *);
void fn_801dcdb4(Act *);
void fn_80023c28(Act *);
void fn_80023c68(Act *);
void fn_801dc768(Act *a);
}
void fn_801dc768(Act *a)
{
    if (a->ref && a->ref_id != a->ref->id)
        a->ref = 0;
    Unit *u = a->who;
    CharacterType type = u->char_type;
    Stage *s = u->cur_stage();
    if (type == CT_THE_SPARTAN)
        fn_80025130(a);
    fn_80025f8c(a);
    u = a->who;
    if (u->hp - u->dmg <= 0.0f) {
        u->f233.b6 = 1;
        u->f233.b7 = 0;
        a->who->f234.b0 = 0;
        fn_801dd380(a);
        Unit *o = a->who;
        u8 down = 0;
        if (o->f233.b1 && !o->f233.b3)
            down = 1;
        if (down) {
            if (o->anim.f1b0.b0)
                fn_8007b3ec(&o->anim);
            o->anim.stage = 0x115;
            o->anim.time = 0.0f;
            o->anim.rate = 1.0f;
            o->anim.frame = (int)(o->anim.time / 0.05f);
            o->anim.f1b0.b0 = 1;
            o->anim.start = o->anim.time;
            o->anim.last_frame = o->anim.frame + 2;
            f32 span = 0.05f * (f32)o->anim.last_frame;
            o->anim.span = span - o->anim.start;
            FUN_800abb38(&o->anim, &o->anim);
            fn_80023f44(a);
        }
    }
    switch (a->st) {
    case 0:
        break;
    case 2:
        fn_80025504(a);
        if (a->f3a.b0)
            fn_801dca60(a);
        if (a->who->anim.time >= 0.05f * (f32)s->full) {
            fn_80023bec(a);
            fn_80025044(a);
        }
        break;
    case 3:
        if (a->f3a.b0)
            fn_801dca60(a);
        fn_801dcdb4(a);
        if (a->who->anim.time >= s->last)
            fn_80023c28(a);
        break;
    case 4: {
        Unit *w = a->who;
        if (w->anim.time >= 0.05f * (f32)s->end) {
            w->f5d0.b7 = w->f5d0.b5 = w->f5d0.b6 = 0;
            fn_80023c68(a);
        }
        fn_801dcdb4(a);
        break;
    }
    case 8:
        break;
    }
}
