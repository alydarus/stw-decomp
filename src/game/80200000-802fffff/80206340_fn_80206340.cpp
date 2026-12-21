/* fn_80206340 @ 80206340  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5 and GPT-6.2 Astra); polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Character::flags234 (+0x234, bit7 = airborne) from include/include/character_generated.h. */
/* Xbox 0x96cb2 calls the owner's predicate at 0x96bd0; GC 8020634c..80206404 tests the same 22 activity IDs. */
/* Named IDs come from Activities_Start* constructors writing activity+8, including GC 800aed50, 800ad89c, 800832ac and 801c7f74. */
/* Position: GC 80049d30 returns actor+0x58; 80206444 passes that address through 80020ddc to X/Z reads in 800aeed8/800aeee0. */
/* The two catalogue entries named Activities_StartImpactInAir_v2 have different arities; GC 8020644c calls 80020ddc. */
#include "match/ctx.h"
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

struct Flags {
    u8 b7:1, b6:1, b5:1, b4:1, b3:1, b2:1, b1:1, b0:1;
};

struct ActivitySlot {
    Flags x0, x1;
    char p2[6];
    int id;
    char pc[0x80 - 0xc];
    void *x80;

    void start() {
        x0.b6 = 1;
        x0.b3 = 1;
        x1.b4 = 1;
    }
};

struct Actor {
    char p0[0x58];
    Vec3 pos;
    char p64[0x234 - 0x64];
    Flags flags234;
    char p235[0x24c - 0x235];
    ActivitySlot activity;
    const Vec3 *GetPosition() const { return &pos; }
};

struct O {
    char p0[0x20];
    Actor *actor;

    u8 excluded() const {
        switch (actor->activity.id) {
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

extern "C" void fn_80020ddc(ActivitySlot *, const Vec3 *);
extern "C" void Activities_StartDeathStanding_v1(ActivitySlot *, int, int);

extern "C" void fn_80206340(O *o) {
    if (o->excluded()) return;
    if (o->actor->flags234.b7) {
        o->actor->activity.start();
        fn_80020ddc(&o->actor->activity, o->actor->GetPosition());
    } else {
        o->actor->activity.start();
        Activities_StartDeathStanding_v1(&o->actor->activity, 0, 0);
    }
}
