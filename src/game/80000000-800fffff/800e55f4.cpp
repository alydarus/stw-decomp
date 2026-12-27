/* 800e55f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Build__13CombatManagerFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* Builds the combat modules of one character from its kind, in the character's own memory pool, and the first time
   prints how much pool each kind needs. The slots are named after the kind names: ITPM builds
   idle, tactical, positional and melee in this order; _B, _D and _R add block, dodge and ranged. A class built for one
   kind only carries that name (fields in match/boss_modules.h); GIGANTES gives the Minotaur (type 9) its own. The loop counter is compared with plain numbers: compared with the
   Kind constants the s8 counter is kept another way (the DOL extends it at the switch, 0x800e6898). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef unsigned long size_t;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f9958 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* the message of the pool header, next in the pool at 0x802f9ad6 */
static const char *poolTooSmall = "Fatal Error - out of character memory pool data: this character type needs at least %d\n";
enum Kind {
    NONE, ITPM, ITPM_R, ITPM_BD, ITPM_B, ITPM_BR, ASSASSIN, BERSERKER, GIGANTES, ZOMBIE, BEOWULF,
    CYCLOPS, POWER, PRIESTESS, CRASSUS, INFERNUS, SEJANUS, ARES, SAPPER, ARCHI, KIND_COUNT
};
struct BattleStats {
    char p0[0x59];
    u8 combat_module_set;
    char p5a[0x77 - 0x5a];
    u8 x77 : 2, big : 2, x77c : 4;
};
/* the memory pool a character's combat modules are built in */
struct Pool { char p0[4]; };
extern "C" {
void *CombatManager_AllocModule(u32 size, Pool *);    /* takes a block from the pool */
u32 AlignUp16(u32 size);             /* what a block of this size takes from a pool */
void Debug_Printf(const char *, ...);
void OSPanic(const char *file, int line, const char *, ...);
int fflush(void *);
}
inline void *operator new(size_t size, Pool &pool) { return CombatManager_AllocModule(size, &pool); }
static inline u32 PoolSize(u32 size) { return AlignUp16(size); }
struct Character {
    char p0[0xc4];
    int char_type;
    char pc8[0x310 - 0xc8];
    BattleStats *stats;
    char p314[0x620 - 0x314];
    Pool pool;
};
struct CombatManager;
struct TargetModule;
struct SteeringHelper;
struct Module {};
struct TacticalModule : Module {
    char p0[0x84];
    TacticalModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x800e7f14 */
};
struct RangedModule : Module {
    char p0[0x4c];
    RangedModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x8012c4a4 */
};
struct BlockModule : Module {
    char p0[0x78];
    BlockModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x8012d2e4 */
};
struct DodgeModule : Module {
    char p0[0x50];
    DodgeModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x801304e8 */
};
struct IdleModule : Module {
    char p0[0x5c];
    IdleModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x801319f0 */
};
struct ArchiIdleModule : Module {
    char p0[0x44];
    ArchiIdleModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x80133c7c */
};
struct AssassinTacticalModule : Module {
    char p0[0x98];
    AssassinTacticalModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x801391b4 */
};
struct BeowulfTacticalModule : Module {
    char p0[0xc0];
    BeowulfTacticalModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x8013a114 */
};
struct ZombieTacticalModule : Module {
    char p0[0xa4];
    ZombieTacticalModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x8013be08 */
};
struct PositionalModule : Module {
    char p0[0x68];
    PositionalModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x8013ec84 */
};
struct MeleeModule : Module {
    char p0[0x94];
    MeleeModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x80141be4 */
};
struct GrabModule : Module {
    char p0[0x120];
    GrabModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x8018c4e8 */
};
struct CrassusTacticalModule : Module {
    char p0[0xe0];
    CrassusTacticalModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x801e0018 */
};
struct InfernusMeleeModule : Module {
    char p0[0x4c];
    InfernusMeleeModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x801e1b48 */
};
struct SapperSpecialModule : Module {
    char p0[0x5c];
    SapperSpecialModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x801e2698 */
};
struct PowerBlockModule : Module {
    char p0[0x7c];
    PowerBlockModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x801e3868 */
};
struct PowerTacticalModule : Module {
    char p0[0xc4];
    PowerTacticalModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x801e3cec */
};
struct PowerSpecialModule_80331780 : Module {
    char p0[0x54];
    PowerSpecialModule_80331780(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x801e4590 */
};
struct PriestessModule : Module {
    char p0[0xc8];
    PriestessModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x801e6138 */
};
struct MinotaurSpecialModule : Module {
    char p0[0x130];
    MinotaurSpecialModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x8023f624 */
};
struct SejanusSpecialModule : Module {
    char p0[0xb0];
    SejanusSpecialModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x8024a940 */
};
struct AresSpecialModule : Module {
    char p0[0x84];
    AresSpecialModule(CombatManager *, Character *, TargetModule *, SteeringHelper *);    /* 0x8025d2e4 */
};
struct CombatManager {
    char p0[0xe0];
    Module *mod_positional;
    Module *mod_idle;
    Module *mod_tactical;
    Module *mod_block;
    Module *mod_dodge;
    Module *mod_melee;
    Module *mod_special;
    Character *character;
    int char_class;
    TargetModule *navigator;
    SteeringHelper *steering;
    void Build();
};
struct World { char p0[0xc8]; Character *player; };
struct Log { char p0[0x50]; char x50[0x10]; };
extern "C" {
extern World *sda_m62a8;
s8 sda_m7073;    /* the size check below is set up */
u8 sda_m7074;    /* the size check has run */
extern Log D_8034b3c0;
}
void CombatManager::Build() {
    u32 sum;
    u32 max;
    s8 i;
    const char *name;
    switch (character->stats->combat_module_set) {
    case ITPM_BD:
        mod_idle = new (character->pool) IdleModule(this, character, navigator, steering);
        mod_tactical = new (character->pool) TacticalModule(this, character, navigator, steering);
        mod_positional = new (character->pool) PositionalModule(this, character, navigator, steering);
        mod_melee = new (character->pool) MeleeModule(this, character, navigator, steering);
        mod_block = new (character->pool) BlockModule(this, character, navigator, steering);
        mod_dodge = new (character->pool) DodgeModule(this, character, navigator, steering);
        break;
    case ITPM_B:
        mod_idle = new (character->pool) IdleModule(this, character, navigator, steering);
        mod_tactical = new (character->pool) TacticalModule(this, character, navigator, steering);
        mod_positional = new (character->pool) PositionalModule(this, character, navigator, steering);
        mod_melee = new (character->pool) MeleeModule(this, character, navigator, steering);
        mod_block = new (character->pool) BlockModule(this, character, navigator, steering);
        break;
    case ITPM_BR:
        mod_idle = new (character->pool) IdleModule(this, character, navigator, steering);
        mod_tactical = new (character->pool) TacticalModule(this, character, navigator, steering);
        mod_positional = new (character->pool) PositionalModule(this, character, navigator, steering);
        mod_melee = new (character->pool) MeleeModule(this, character, navigator, steering);
        mod_special = new (character->pool) RangedModule(this, character, navigator, steering);
        mod_block = new (character->pool) BlockModule(this, character, navigator, steering);
        break;
    case ITPM:
        mod_idle = new (character->pool) IdleModule(this, character, navigator, steering);
        mod_tactical = new (character->pool) TacticalModule(this, character, navigator, steering);
        mod_positional = new (character->pool) PositionalModule(this, character, navigator, steering);
        mod_melee = new (character->pool) MeleeModule(this, character, navigator, steering);
        break;
    case SAPPER:
        mod_idle = new (character->pool) IdleModule(this, character, navigator, steering);
        mod_tactical = new (character->pool) TacticalModule(this, character, navigator, steering);
        mod_positional = new (character->pool) PositionalModule(this, character, navigator, steering);
        mod_melee = new (character->pool) MeleeModule(this, character, navigator, steering);
        mod_special = new (character->pool) SapperSpecialModule(this, character, navigator, steering);
        break;
    case ARCHI:
        mod_idle = new (character->pool) ArchiIdleModule(this, character, navigator, steering);
        break;
    case ITPM_R:
        mod_idle = new (character->pool) IdleModule(this, character, navigator, steering);
        mod_tactical = new (character->pool) TacticalModule(this, character, navigator, steering);
        mod_positional = new (character->pool) PositionalModule(this, character, navigator, steering);
        mod_melee = new (character->pool) MeleeModule(this, character, navigator, steering);
        mod_special = new (character->pool) RangedModule(this, character, navigator, steering);
        break;
    case BERSERKER:
        char_class = 0x24;
        mod_idle = new (character->pool) IdleModule(this, character, navigator, steering);
        mod_tactical = new (character->pool) TacticalModule(this, character, navigator, steering);
        mod_positional = new (character->pool) PositionalModule(this, character, navigator, steering);
        mod_melee = new (character->pool) MeleeModule(this, character, navigator, steering);
        mod_block = new (character->pool) BlockModule(this, character, navigator, steering);
        mod_dodge = new (character->pool) DodgeModule(this, character, navigator, steering);
        break;
    case BEOWULF:
        char_class = 0x24;
        mod_idle = new (character->pool) IdleModule(this, character, navigator, steering);
        mod_tactical = new (character->pool) BeowulfTacticalModule(this, character, navigator, steering);
        mod_positional = new (character->pool) PositionalModule(this, character, navigator, steering);
        mod_melee = new (character->pool) MeleeModule(this, character, navigator, steering);
        mod_block = new (character->pool) BlockModule(this, character, navigator, steering);
        mod_dodge = new (character->pool) DodgeModule(this, character, navigator, steering);
        break;
    case GIGANTES:
        if (character->char_type == 9) {
            mod_special = new (character->pool) MinotaurSpecialModule(this, character, navigator, steering);
        } else {
            char_class = 0x2e;
            mod_special = new (character->pool) GrabModule(this, character, navigator, steering);
            mod_melee = new (character->pool) MeleeModule(this, character, navigator, steering);
        }
        mod_idle = new (character->pool) IdleModule(this, character, navigator, steering);
        mod_tactical = new (character->pool) TacticalModule(this, character, navigator, steering);
        mod_positional = new (character->pool) PositionalModule(this, character, navigator, steering);
        break;
    case ASSASSIN:
        mod_idle = new (character->pool) IdleModule(this, character, navigator, steering);
        mod_tactical = new (character->pool) AssassinTacticalModule(this, character, navigator, steering);
        mod_block = new (character->pool) BlockModule(this, character, navigator, steering);
        mod_dodge = new (character->pool) DodgeModule(this, character, navigator, steering);
        mod_positional = new (character->pool) PositionalModule(this, character, navigator, steering);
        mod_melee = new (character->pool) MeleeModule(this, character, navigator, steering);
        break;
    case ZOMBIE:
        mod_idle = new (character->pool) IdleModule(this, character, navigator, steering);
        mod_tactical = new (character->pool) ZombieTacticalModule(this, character, navigator, steering);
        mod_positional = new (character->pool) PositionalModule(this, character, navigator, steering);
        mod_melee = new (character->pool) MeleeModule(this, character, navigator, steering);
        break;
    case CRASSUS:
        mod_idle = new (character->pool) IdleModule(this, character, navigator, steering);
        mod_tactical = new (character->pool) CrassusTacticalModule(this, character, navigator, steering);
        mod_block = new (character->pool) PowerBlockModule(this, character, navigator, steering);
        mod_dodge = new (character->pool) DodgeModule(this, character, navigator, steering);
        mod_positional = new (character->pool) PositionalModule(this, character, navigator, steering);
        mod_melee = new (character->pool) MeleeModule(this, character, navigator, steering);
        break;
    case INFERNUS:
        mod_idle = new (character->pool) IdleModule(this, character, navigator, steering);
        mod_tactical = new (character->pool) TacticalModule(this, character, navigator, steering);
        mod_positional = new (character->pool) PositionalModule(this, character, navigator, steering);
        mod_melee = new (character->pool) InfernusMeleeModule(this, character, navigator, steering);
        break;
    case PRIESTESS:
        mod_idle = new (character->pool) PriestessModule(this, character, navigator, steering);
        break;
    case POWER:
        mod_idle = new (character->pool) IdleModule(this, character, navigator, steering);
        mod_tactical = new (character->pool) PowerTacticalModule(this, character, navigator, steering);
        mod_block = new (character->pool) PowerBlockModule(this, character, navigator, steering);
        mod_dodge = new (character->pool) DodgeModule(this, character, navigator, steering);
        mod_positional = new (character->pool) PositionalModule(this, character, navigator, steering);
        mod_melee = new (character->pool) MeleeModule(this, character, navigator, steering);
        mod_special = new (character->pool) PowerSpecialModule_80331780(this, character, navigator, steering);
        break;
    case SEJANUS:
        mod_special = new (character->pool) SejanusSpecialModule(this, character, navigator, steering);
        mod_tactical = new (character->pool) TacticalModule(this, character, navigator, steering);
        mod_positional = new (character->pool) PositionalModule(this, character, navigator, steering);
        mod_melee = new (character->pool) MeleeModule(this, character, navigator, steering);
        break;
    case ARES:
        mod_idle = new (character->pool) IdleModule(this, character, navigator, steering);
        mod_tactical = new (character->pool) TacticalModule(this, character, navigator, steering);
        mod_positional = new (character->pool) PositionalModule(this, character, navigator, steering);
        mod_melee = new (character->pool) MeleeModule(this, character, navigator, steering);
        if (character == sda_m62a8->player) {
            mod_block = new (character->pool) PowerBlockModule(this, character, navigator, steering);
        }
        mod_special = new (character->pool) AresSpecialModule(this, character, navigator, steering);
    }
    if (!sda_m7073) {
        sda_m7074 = 0;
        sda_m7073 = 1;
    }
    if (!sda_m7074) {
        sda_m7074 = 1;
        name = "UNKNOWN";
        max = 0;
        for (i = 0; i < 20; i++) {    /* every kind */
            sum = 0;
        switch (i) {
        case ITPM_BD:
            name = "ITPM_BD";
            sum = PoolSize(sizeof(IdleModule));
            sum += PoolSize(sizeof(TacticalModule));
            sum += PoolSize(sizeof(PositionalModule));
            sum += PoolSize(sizeof(MeleeModule));
            sum += PoolSize(sizeof(BlockModule));
            sum += PoolSize(sizeof(DodgeModule));
            break;
        case ITPM_B:
            name = "ITPM_B";
            sum = PoolSize(sizeof(IdleModule));
            sum += PoolSize(sizeof(TacticalModule));
            sum += PoolSize(sizeof(PositionalModule));
            sum += PoolSize(sizeof(MeleeModule));
            sum += PoolSize(sizeof(BlockModule));
            break;
        case ITPM_BR:
            name = "ITPM_BR";
            sum = PoolSize(sizeof(IdleModule));
            sum += PoolSize(sizeof(TacticalModule));
            sum += PoolSize(sizeof(PositionalModule));
            sum += PoolSize(sizeof(MeleeModule));
            sum += PoolSize(sizeof(RangedModule));
            sum += PoolSize(sizeof(BlockModule));
            break;
        case ITPM:
            name = "ITPM";
            sum = PoolSize(sizeof(IdleModule));
            sum += PoolSize(sizeof(TacticalModule));
            sum += PoolSize(sizeof(PositionalModule));
            sum += PoolSize(sizeof(MeleeModule));
            break;
        case SAPPER:
            name = "SAPPER";
            sum = PoolSize(sizeof(IdleModule));
            sum += PoolSize(sizeof(TacticalModule));
            sum += PoolSize(sizeof(PositionalModule));
            sum += PoolSize(sizeof(MeleeModule));
            sum += PoolSize(sizeof(SapperSpecialModule));
            break;
        case ARCHI:
            name = "ARCHI";
            sum = PoolSize(sizeof(ArchiIdleModule));
            break;
        case ITPM_R:
            name = "ITPM_R";
            sum = PoolSize(sizeof(IdleModule));
            sum += PoolSize(sizeof(TacticalModule));
            sum += PoolSize(sizeof(PositionalModule));
            sum += PoolSize(sizeof(MeleeModule));
            sum += PoolSize(sizeof(RangedModule));
            break;
        case BERSERKER:
            name = "BERSERKER";
            sum = PoolSize(sizeof(IdleModule));
            sum += PoolSize(sizeof(TacticalModule));
            sum += PoolSize(sizeof(PositionalModule));
            sum += PoolSize(sizeof(MeleeModule));
            sum += PoolSize(sizeof(BlockModule));
            sum += PoolSize(sizeof(DodgeModule));
            break;
        case BEOWULF:
            name = "BEOWULF";
            sum = PoolSize(sizeof(IdleModule));
            sum += PoolSize(sizeof(BeowulfTacticalModule));
            sum += PoolSize(sizeof(PositionalModule));
            sum += PoolSize(sizeof(MeleeModule));
            sum += PoolSize(sizeof(BlockModule));
            sum += PoolSize(sizeof(DodgeModule));
            break;
        case GIGANTES:
            name = "GIGANTES";
            sum = PoolSize(sizeof(MinotaurSpecialModule));
            sum += PoolSize(sizeof(IdleModule));
            sum += PoolSize(sizeof(TacticalModule));
            sum += PoolSize(sizeof(PositionalModule));
            sum += PoolSize(sizeof(MeleeModule));
            break;
        case ASSASSIN:
            name = "ASSASSIN";
            sum = PoolSize(sizeof(IdleModule));
            sum += PoolSize(sizeof(AssassinTacticalModule));
            sum += PoolSize(sizeof(BlockModule));
            sum += PoolSize(sizeof(DodgeModule));
            sum += PoolSize(sizeof(PositionalModule));
            sum += PoolSize(sizeof(MeleeModule));
            break;
        case ZOMBIE:
            name = "ZOMBIE";
            sum = PoolSize(sizeof(IdleModule));
            sum += PoolSize(sizeof(ZombieTacticalModule));
            sum += PoolSize(sizeof(PositionalModule));
            sum += PoolSize(sizeof(MeleeModule));
            break;
        case CYCLOPS:
            name = "CYCLOPS";
            break;
        case PRIESTESS:
            name = "PRIESTESS";
            sum = PoolSize(sizeof(PriestessModule));
            break;
        case POWER:
            name = "POWER";
            sum = PoolSize(sizeof(IdleModule));
            sum += PoolSize(sizeof(PowerTacticalModule));
            sum += PoolSize(sizeof(PowerBlockModule));
            sum += PoolSize(sizeof(DodgeModule));
            sum += PoolSize(sizeof(PositionalModule));
            sum += PoolSize(sizeof(MeleeModule));
            sum += PoolSize(sizeof(PowerSpecialModule_80331780));
            break;
        case CRASSUS:
            name = "CRASSUS";
            sum = PoolSize(sizeof(IdleModule));
            sum += PoolSize(sizeof(CrassusTacticalModule));
            sum += PoolSize(sizeof(BlockModule));
            sum += PoolSize(sizeof(DodgeModule));
            sum += PoolSize(sizeof(PositionalModule));
            sum += PoolSize(sizeof(MeleeModule));
            break;
        case INFERNUS:
            name = "INFERNUS";
            sum = PoolSize(sizeof(IdleModule));
            sum += PoolSize(sizeof(TacticalModule));
            sum += PoolSize(sizeof(PositionalModule));
            sum += PoolSize(sizeof(InfernusMeleeModule));
            break;
        case NONE:
            name = "NONE";
            break;
        case SEJANUS:
            name = "SEJANUS";
            sum = PoolSize(sizeof(SejanusSpecialModule));
            sum += PoolSize(sizeof(TacticalModule));
            sum += PoolSize(sizeof(PositionalModule));
            sum += PoolSize(sizeof(MeleeModule));
            sum += PoolSize(sizeof(BlockModule));
            break;
        case ARES:
            name = "ARES";
            sum = PoolSize(sizeof(IdleModule));
            sum += PoolSize(sizeof(TacticalModule));
            sum += PoolSize(sizeof(PositionalModule));
            sum += PoolSize(sizeof(MeleeModule));
            sum += PoolSize(sizeof(PowerBlockModule));
            sum += PoolSize(sizeof(AresSpecialModule));
            break;
        }
            if (i == 9) {    /* ZOMBIE */
                sum += PoolSize(0x68);
            } else if (character->stats->big) {
                sum += PoolSize(0x88);
            } else {
                sum += PoolSize(0x58);
            }
            {
                sum += PoolSize(0xcc);
                sum += PoolSize(0xb4);
                sum += PoolSize(0x13c);
                sum += PoolSize(0x54);
                sum += PoolSize(0x68);
            }
            Debug_Printf("Size of combat module: %s = %d\n", name, sum);
            if (sum > max) max = sum;
        }
        Debug_Printf("Information: biggest combat module set is: %d bytes (this is not an assert)\n", max);
        if (max >= 0x81c) {
            Debug_Printf("!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n");
            Debug_Printf("ERROR: memory that will be requested of the mem pool is bigger than the pool\n");
            Debug_Printf("ERROR: - tell ANDY the memory pool should be THIS big: %d in PROFILE mode\n", max);
            Debug_Printf("!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n");
            Debug_Printf("!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n");
            Debug_Printf("Aborting now - even in no-debug!\n");
            OSPanic("combat_manager.cpp", 0x754, "Combat mem pool isn't big enough.");
        }
        Debug_Printf("This means that if this is the last message printed on your screen before a\ncrash, then this is NOT why the game broke, as this isn't an assert\n");
        Debug_Printf("So, just to clarify: this message means that your game has SUCCESSFULLY\ndecided that the amount of memory available for the 'character memory pool'\n");
        Debug_Printf("is enough, and so has NOT ASSERTED.  I'm glad that's cleared up\n\n");
        fflush(D_8034b3c0.x50);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(BattleStats, AT(BattleStats, combat_module_set, Shared_BattleStats, combat_module_set) && AFTER(BattleStats, p5a, Shared_BattleStats, flags77));
SAME_LAYOUT(Character, AT(Character, char_type, Shared_Character, char_type) && AT(Character, stats, Shared_Character, health.stats) && AT(Character, pool, Shared_Character, pool));
SAME_LAYOUT(CombatManager, AT(CombatManager, mod_positional, Shared_CombatManager, modules) && AT(CombatManager, character, Shared_CombatManager, owner) && AT(CombatManager, char_class, Shared_CombatManager, char_class) &&
    AT(CombatManager, navigator, Shared_CombatManager, navigator) && AT(CombatManager, steering, Shared_CombatManager, steering));
