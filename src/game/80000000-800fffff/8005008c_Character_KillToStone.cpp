/* Character_KillToStone @ 8005008c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; from the DOL)
   AI-generated. Fighter reaction step (same fighter layout as 800501d0): nothing when dead; for kind 0x10 hands
   the AI to CombatManager_post_note1000000; while stunned (falling, or mode 2/3) only a kind-0 falling fighter goes on, with the
   falling bit cleared; kinds 0x19/0x1a/0x12 stop; a knocked fighter (falling or mode 8) gets mode 0; when
   Character_ApplyDamage reports no health left, sets the three flinch bits at +0x24c and starts it (Activities_StartKilledToStone).
   The falling bit is read once (800500cc) and reused for the kind-0 test (80050100), so it is passed to the
   stunned test. The kind at +0xc4 is loaded again inside the stunned branch (800500f4): that read goes through a
   const inline; read directly it merges with the earlier load (80 words).
   The activity receiver includes an owner pointer at +0x80, passed to the constructor at 80099e58..5c. */
/* Field names: char_type (character_generated.h). */
#include "include/shared/character.h"
typedef unsigned char u8;

struct Character;

/* functions of this file on the shared Character */
struct Fighter : Character {
    ActivitySlot *flinch_ctl() { return &activity; }
    u8 knocked() const {
        u8 r = 0;
        if (flags5d0.b3 || health.mode == 8)
            r = 1;
        return r;
    }
};

extern "C" {
void CombatManager_post_note1000000(void *ai, void *blast);
int Character_ApplyDamage(Character *a, int health, Character *b, int k);
void Activities_StartKilledToStone(ActivitySlot *f);
void Character_KillToStone(Character *a, void *blast, float dist2, float range);    /* the callers load f1 and f2 (80099588, 80099db8); not read here */
}

static inline int kind_of(const Character *a) { return a->char_type; }

static inline u8 stunned_by(const Character *a, u8 fall)
{
    u8 r = 0;
    if (fall || a->health.mode == 2 || a->health.mode == 3)
        r = 1;
    return r;
}

void Character_KillToStone(Character *a, void *blast, float, float)
{
    if (a->flags233.b0)
        return;
    if (a->char_type == 0x10) {
        CombatManager_post_note1000000(((void *)a->combat_mgr), blast);
        return;
    }
    u8 fall = a->flags5d0.b3;
    if (stunned_by(a, fall)) {
        if (kind_of(a) == 0 && fall)
            a->flags5d0.b3 = 0;
        else
            return;
    }
    if (a->char_type == 0x19 || a->char_type == 0x1a || a->char_type == 0x12)
        return;
    if (((const Fighter *)a)->knocked())
        a->health.mode = 0;
    if (Character_ApplyDamage(a, a->health.hp, 0, 0) == 0) {
        ActivitySlot *f = ((Fighter *)a)->flinch_ctl();
        f->data.flags.half.f1 = 1;
        f->data.flags.half.f4 = 1;
        f->data.flags.half.f11 = 1;
        Activities_StartKilledToStone(f);
    }
}
