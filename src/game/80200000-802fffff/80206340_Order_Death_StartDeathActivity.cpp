/* Order_Death_StartDeathActivity @ 80206340  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5 and GPT-6.2 Astra) */
/* Xbox 0x96cb2 calls the owner's predicate at 0x96bd0; GC 8020634c..80206404 tests the same 22 activity IDs. */
/* Named IDs come from Activities_Start* constructors writing activity+8, including GC 800aed50, 800ad89c, 800832ac and 801c7f74. */
/* Position: GC 80049d30 returns actor+0x58; 80206444 passes that address through 80020ddc to X/Z reads in 800aeed8/800aeee0. */
/* The two catalogue entries named Activities_StartImpactInAir_v2 have different arities; GC 8020644c calls 80020ddc. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/gc_types.h"

enum ActivityId {
    Jump = 0x37,
    ShieldAction = 0x39,
    ImpactInAir = 0x3e,
    DeathStanding = 0x3f,
    DeathOnGround = 0x40,
    ArrowDeath = 0x43,
    ArrowOnGround = 0x44,
    KnockdownRoll = 0x45,
    ShieldBash = 0x46,
    Ignite = 0x49,
    LyingMarker = 0x4a,
    AresAct184 = 0xb8,
    ZombieRise = 0xbd,
    ZombieMove = 0xbe,
    ExplosiveDeath = 0xbf
};


/* functions of this file on the shared ActivitySlot */
struct ActivitySlotFns : ActivitySlot {
    void start() {
        data.flags.half.f1 = 1;
        data.flags.half.f4 = 1;
        data.flags.half.f11 = 1;
    }
};

/* functions of this file on the shared Character */
struct CharacterFns : Character {
    const Vec3 *GetPosition() const { return &(*(Vec3 *)&prev_pos); }
};

struct O {
    char p0[0x20];
    Character *actor;

    u8 excluded() const {
        switch (actor->activity.data.id) {
        case DeathStanding:
        case DeathOnGround:
        case ArrowDeath:
        case ExplosiveDeath:
        case ImpactInAir:
        case ArrowOnGround:
        case KnockdownRoll:
        case LyingMarker:
        case Ignite:
        case ShieldAction:
        case ShieldBash:
        case Jump:
        case ZombieRise:
        case ZombieMove:
        case AresAct184:
        case 0x24:
        case 0x38:
        case 0x48:
        case 0x90:
        case 0x9d:
        case 0xa5:
        case 0xcd:
            return 1;
        default:
            return 0;
        }
    }
};

extern "C" void Activities_StartImpactInAirAt(ActivitySlot *, const Vec3 *);
extern "C" void Activities_StartDeathStandingFrom(ActivitySlot *, void *, const int *);

extern "C" void Order_Death_StartDeathActivity(O *o) {
    if (o->excluded()) return;
    if (o->actor->flags234.b0) {
        ((ActivitySlotFns &)o->actor->activity).start();
        Activities_StartImpactInAirAt(&o->actor->activity, ((const CharacterFns *)o->actor)->GetPosition());
    } else {
        ((ActivitySlotFns &)o->actor->activity).start();
        Activities_StartDeathStandingFrom(&o->actor->activity, 0, 0);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(CharacterFns, sizeof(CharacterFns) == sizeof(Shared_Character));
