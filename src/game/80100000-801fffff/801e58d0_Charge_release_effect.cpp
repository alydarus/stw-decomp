/* Charge_release_effect @ 801e58d0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* GC 801e5bd8 repeats this cleanup in Charge::Update.
   AI-generated. Clean rewrite of the catalogued source (no index arithmetic on raw offsets). By the owner's type:
   SEJANUS and UNDEAD_SEJANUS set the state word (+0x8ac) of the charge's entry in the system's 0x8b0-byte table (+0xac),
   ROMAN_PRIEST the state word (+0x408) of its 0x40c-byte table (+0x11c), each to 5, and group becomes -1. Unless the type
   is SEJANUS the owner's skeleton gets its hit box back; then flag bits and fields are cleared. Called from 801e585c
   (the destructor) and 801e58a8.
   - Reference accessors on the system object: the DOL puts the field offset in the index (mulli; addi 0x8ac /
     0x408; stwx at 801e590c..801e5918, 801e595c..801e5968); a direct a[k].state store folds it into the
     displacement (mulli; add; stw 0x8ac).
   - The two equal cases stay separate cases, as the DOL keeps both copies (801e58fc, 801e5924).
   Constant checked in .sdata2: 0.0f (r2-0x4a38). */
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "include/game_enums.h"
struct EntA { char p0[0x8ac]; int state; };
struct EntB { char p0[0x408]; int state; };
struct Sys {
    char p0[0xac]; EntA *a; char pb0[0x11c - 0xb0]; EntB *b;
    int &a_state(int k) { return a[k].state; }
    int &b_state(int k) { return b[k].state; }
};
extern "C" {
extern Sys *sda_m69c0;
void Charge_release_effect(Charge *t);
}
void Charge_release_effect(Charge *t)
{
    switch (t->owner->char_type) {
    case CT_SEJANUS:
        sda_m69c0->a_state(t->group) = 5;
        t->group = -1;
        break;
    case CT_UNDEAD_SEJANUS:
        sda_m69c0->a_state(t->group) = 5;
        t->group = -1;
        break;
    case CT_ROMAN_PRIEST:
        sda_m69c0->b_state(t->group) = 5;
        t->group = -1;
        break;
    }
    if (t->owner->char_type != CT_SEJANUS)
        t->owner->anim.skeleton->hitbox_cfg[4] = t->saved_hitbox;
    t->owner->flags5d0.b3 = 0;
    t->time = 0.0f;
    t->sounded = 0;
    t->owner->flags236.b4 = 1;
    t->flags.b4 = 0;
}
