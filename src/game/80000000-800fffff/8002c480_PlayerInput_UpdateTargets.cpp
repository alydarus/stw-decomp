/* PlayerInput_UpdateTargets @ 8002c480  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GC 8002c4cc loads the entity before testing its +0x5d0 flag; 8002c4dc reads the same byte for the update. Xbox 0x9a42b..439 tests and clears that flag.
 * GC 8002c494 and Xbox 0x9a403/406 pass the entity to the predicate. All direct calls to 80040be4 (7), 8007964c (7) and 8007971c (2) test the low byte.
 * GC 8002c848..870 selects the first entry and reads its ID; 8007971c scales the ID by 12. GC 8002c6cc..f4 reads the outer record through +0x24.
 * GC 8002cae8 reads control+0xbc, 80056528 reads Character+0x5f0, and 8002c5e8..5f8 uses +0x5c0 as a pointer. GC 8002c514/18 tests the low signed half of a word.
 * GC 8002c83c/928 uses the returned entity for virtual dispatch; the sole caller of 8002c558 passes the controller at 8002c4c0 and discards the published integer result.
 */
/* Field names: arrows (8017896c adds the ammunition of a pickup); aim_target (801d9f38). */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct PlayerProgress { char p0[0x2c]; int arrows; } PlayerProgress;
struct ModeEntry { int id; };
struct ModeList { ModeEntry *first; int x4; };
struct ModeState { ModeList *list; char p4[0x28 - 4]; };
typedef struct Ctl { char p0[0x20]; Character *ent; char p24[0x58 - 0x24]; ModeState *mode; char p5c[0xc0 - 0x5c]; } Ctl;

extern "C" {
u8 Character_IsSneaking_stub(Character *e);
u8 Pad_ShieldTriggerHeld(int m);
u8 Pad_BowButtonHeld(int m);
int PlayerInput_UpdateLockTarget(Ctl *c);
void PlayerInput_UpdateAimTarget(Ctl *c);
void *Character_GetAimTarget(Character *e);
void Character_ClearAimTarget(Character *e);

}

static inline u32 busy_of(const Character *e) { return e->flags5d0.b0; }

extern "C" void PlayerInput_UpdateTargets(Ctl *c)
{
    Character *e;

    if (Character_IsSneaking_stub(c->ent)) {
        return;
    }
    if (Pad_ShieldTriggerHeld(c->mode->list->first->id)) {
        PlayerInput_UpdateLockTarget(c);
    } else {
        e = c->ent;
        if (busy_of(e)) {
            e->flags5d0.b0 = 0;
            e->aim_target = 0;
        }
    }
    if (Pad_BowButtonHeld(c->mode->list->first->id) && (s16)c->ent->progress->arrows) {
        PlayerInput_UpdateAimTarget(c);
    } else if (Character_GetAimTarget(c->ent)) {
        Character_ClearAimTarget(c->ent);
    }
}
