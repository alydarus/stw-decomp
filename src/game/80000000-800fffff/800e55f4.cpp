/* 800e55f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Build__13CombatManagerFv */
//CPP
#include "match/ctx.h"

/* Builds the combat modules of one character from its kind, in the character's own memory pool, and the first time
   prints how much pool each kind needs. Module names follow the slot each fills; the kind names (ITPM_B, _BD, _BR, _R)
   show which slots are block, dodge and ranged. The loop counter is compared with plain numbers: compared with the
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
struct CharacterType {
    char p0[0x59];
    u8 kind;
    char p5a[0x77 - 0x5a];
    u8 x77 : 2, big : 2, x77c : 4;
};
/* the memory pool a character's combat modules are built in */
struct Pool { char p0[4]; };
extern "C" {
void *fn_800e7eac(u32 size, Pool *);    /* takes a block from the pool */
u32 fn_800e7e98(u32 size);             /* what a block of this size takes from a pool */
void fn_8007bad8(const char *, ...);
void fn_80296ab0(const char *file, int line, const char *, ...);
int fn_802c90dc(void *);
}
inline void *operator new(size_t size, Pool &pool) { return fn_800e7eac(size, &pool); }
static inline u32 PoolSize(u32 size) { return fn_800e7e98(size); }
struct Character {
    char p0[0xc4];
    int model;
    char pc8[0x310 - 0xc8];
    CharacterType *type;
    char p314[0x620 - 0x314];
    Pool pool;
};
struct CombatManager;
struct Module {};
struct Reach : Module {
    char p0[0x84];
    Reach(CombatManager *, Character *, int, int);    /* 0x800e7f14 */
};
struct Ranged : Module {
    char p0[0x4c];
    Ranged(CombatManager *, Character *, int, int);    /* 0x8012c4a4 */
};
struct Block : Module {
    char p0[0x78];
    Block(CombatManager *, Character *, int, int);    /* 0x8012d2e4 */
};
struct Dodge : Module {
    char p0[0x50];
    Dodge(CombatManager *, Character *, int, int);    /* 0x801304e8 */
};
struct Moves : Module {
    char p0[0x5c];
    Moves(CombatManager *, Character *, int, int);    /* 0x801319f0 */
};
struct ArchiMoves : Module {
    char p0[0x44];
    ArchiMoves(CombatManager *, Character *, int, int);    /* 0x80133c7c */
};
struct AssassinReach : Module {
    char p0[0x98];
    AssassinReach(CombatManager *, Character *, int, int);    /* 0x801391b4 */
};
struct BeowulfReach : Module {
    char p0[0xc0];
    BeowulfReach(CombatManager *, Character *, int, int);    /* 0x8013a114 */
};
struct ZombieReach : Module {
    char p0[0xa4];
    ZombieReach(CombatManager *, Character *, int, int);    /* 0x8013be08 */
};
struct Attack : Module {
    char p0[0x68];
    Attack(CombatManager *, Character *, int, int);    /* 0x8013ec84 */
};
struct Defence : Module {
    char p0[0x94];
    Defence(CombatManager *, Character *, int, int);    /* 0x80141be4 */
};
struct GigantesSpecial : Module {
    char p0[0x120];
    GigantesSpecial(CombatManager *, Character *, int, int);    /* 0x8018c4e8 */
};
struct CrassusReach : Module {
    char p0[0xe0];
    CrassusReach(CombatManager *, Character *, int, int);    /* 0x801e0018 */
};
struct InfernusDefence : Module {
    char p0[0x4c];
    InfernusDefence(CombatManager *, Character *, int, int);    /* 0x801e1b48 */
};
struct SapperSpecial : Module {
    char p0[0x5c];
    SapperSpecial(CombatManager *, Character *, int, int);    /* 0x801e2698 */
};
struct HeroBlock : Module {
    char p0[0x7c];
    HeroBlock(CombatManager *, Character *, int, int);    /* 0x801e3868 */
};
struct PowerReach : Module {
    char p0[0xc4];
    PowerReach(CombatManager *, Character *, int, int);    /* 0x801e3cec */
};
struct PowerSpecial : Module {
    char p0[0x54];
    PowerSpecial(CombatManager *, Character *, int, int);    /* 0x801e4590 */
};
struct PriestessMoves : Module {
    char p0[0xc8];
    PriestessMoves(CombatManager *, Character *, int, int);    /* 0x801e6138 */
};
struct GigantesHeadSpecial : Module {
    char p0[0x130];
    GigantesHeadSpecial(CombatManager *, Character *, int, int);    /* 0x8023f624 */
};
struct SejanusSpecial : Module {
    char p0[0xb0];
    SejanusSpecial(CombatManager *, Character *, int, int);    /* 0x8024a940 */
};
struct AresSpecial : Module {
    char p0[0x84];
    AresSpecial(CombatManager *, Character *, int, int);    /* 0x8025d2e4 */
};
struct CombatManager {
    char p0[0xe0];
    Module *attack;
    Module *moves;
    Module *reach;
    Module *block;
    Module *dodge;
    Module *defence;
    Module *special;
    Character *character;
    int range;
    int x104;
    int x108;
    void Build();
};
struct World { char p0[0xc8]; Character *player; };
struct Log { char p0[0x50]; char x50[0x10]; };
extern "C" {
extern World *sda_m62a8;
extern s8 sda_m7073;    /* the size check below is set up */
extern u8 sda_m7074;    /* the size check has run */
extern Log D_8034b3c0;
}
void CombatManager::Build() {
    u32 sum;
    u32 max;
    s8 i;
    const char *name;
    switch (character->type->kind) {
    case ITPM_BD:
        moves = new (character->pool) Moves(this, character, x104, x108);
        reach = new (character->pool) Reach(this, character, x104, x108);
        attack = new (character->pool) Attack(this, character, x104, x108);
        defence = new (character->pool) Defence(this, character, x104, x108);
        block = new (character->pool) Block(this, character, x104, x108);
        dodge = new (character->pool) Dodge(this, character, x104, x108);
        break;
    case ITPM_B:
        moves = new (character->pool) Moves(this, character, x104, x108);
        reach = new (character->pool) Reach(this, character, x104, x108);
        attack = new (character->pool) Attack(this, character, x104, x108);
        defence = new (character->pool) Defence(this, character, x104, x108);
        block = new (character->pool) Block(this, character, x104, x108);
        break;
    case ITPM_BR:
        moves = new (character->pool) Moves(this, character, x104, x108);
        reach = new (character->pool) Reach(this, character, x104, x108);
        attack = new (character->pool) Attack(this, character, x104, x108);
        defence = new (character->pool) Defence(this, character, x104, x108);
        special = new (character->pool) Ranged(this, character, x104, x108);
        block = new (character->pool) Block(this, character, x104, x108);
        break;
    case ITPM:
        moves = new (character->pool) Moves(this, character, x104, x108);
        reach = new (character->pool) Reach(this, character, x104, x108);
        attack = new (character->pool) Attack(this, character, x104, x108);
        defence = new (character->pool) Defence(this, character, x104, x108);
        break;
    case SAPPER:
        moves = new (character->pool) Moves(this, character, x104, x108);
        reach = new (character->pool) Reach(this, character, x104, x108);
        attack = new (character->pool) Attack(this, character, x104, x108);
        defence = new (character->pool) Defence(this, character, x104, x108);
        special = new (character->pool) SapperSpecial(this, character, x104, x108);
        break;
    case ARCHI:
        moves = new (character->pool) ArchiMoves(this, character, x104, x108);
        break;
    case ITPM_R:
        moves = new (character->pool) Moves(this, character, x104, x108);
        reach = new (character->pool) Reach(this, character, x104, x108);
        attack = new (character->pool) Attack(this, character, x104, x108);
        defence = new (character->pool) Defence(this, character, x104, x108);
        special = new (character->pool) Ranged(this, character, x104, x108);
        break;
    case BERSERKER:
        range = 0x24;
        moves = new (character->pool) Moves(this, character, x104, x108);
        reach = new (character->pool) Reach(this, character, x104, x108);
        attack = new (character->pool) Attack(this, character, x104, x108);
        defence = new (character->pool) Defence(this, character, x104, x108);
        block = new (character->pool) Block(this, character, x104, x108);
        dodge = new (character->pool) Dodge(this, character, x104, x108);
        break;
    case BEOWULF:
        range = 0x24;
        moves = new (character->pool) Moves(this, character, x104, x108);
        reach = new (character->pool) BeowulfReach(this, character, x104, x108);
        attack = new (character->pool) Attack(this, character, x104, x108);
        defence = new (character->pool) Defence(this, character, x104, x108);
        block = new (character->pool) Block(this, character, x104, x108);
        dodge = new (character->pool) Dodge(this, character, x104, x108);
        break;
    case GIGANTES:
        if (character->model == 9) {
            special = new (character->pool) GigantesHeadSpecial(this, character, x104, x108);
        } else {
            range = 0x2e;
            special = new (character->pool) GigantesSpecial(this, character, x104, x108);
            defence = new (character->pool) Defence(this, character, x104, x108);
        }
        moves = new (character->pool) Moves(this, character, x104, x108);
        reach = new (character->pool) Reach(this, character, x104, x108);
        attack = new (character->pool) Attack(this, character, x104, x108);
        break;
    case ASSASSIN:
        moves = new (character->pool) Moves(this, character, x104, x108);
        reach = new (character->pool) AssassinReach(this, character, x104, x108);
        block = new (character->pool) Block(this, character, x104, x108);
        dodge = new (character->pool) Dodge(this, character, x104, x108);
        attack = new (character->pool) Attack(this, character, x104, x108);
        defence = new (character->pool) Defence(this, character, x104, x108);
        break;
    case ZOMBIE:
        moves = new (character->pool) Moves(this, character, x104, x108);
        reach = new (character->pool) ZombieReach(this, character, x104, x108);
        attack = new (character->pool) Attack(this, character, x104, x108);
        defence = new (character->pool) Defence(this, character, x104, x108);
        break;
    case CRASSUS:
        moves = new (character->pool) Moves(this, character, x104, x108);
        reach = new (character->pool) CrassusReach(this, character, x104, x108);
        block = new (character->pool) HeroBlock(this, character, x104, x108);
        dodge = new (character->pool) Dodge(this, character, x104, x108);
        attack = new (character->pool) Attack(this, character, x104, x108);
        defence = new (character->pool) Defence(this, character, x104, x108);
        break;
    case INFERNUS:
        moves = new (character->pool) Moves(this, character, x104, x108);
        reach = new (character->pool) Reach(this, character, x104, x108);
        attack = new (character->pool) Attack(this, character, x104, x108);
        defence = new (character->pool) InfernusDefence(this, character, x104, x108);
        break;
    case PRIESTESS:
        moves = new (character->pool) PriestessMoves(this, character, x104, x108);
        break;
    case POWER:
        moves = new (character->pool) Moves(this, character, x104, x108);
        reach = new (character->pool) PowerReach(this, character, x104, x108);
        block = new (character->pool) HeroBlock(this, character, x104, x108);
        dodge = new (character->pool) Dodge(this, character, x104, x108);
        attack = new (character->pool) Attack(this, character, x104, x108);
        defence = new (character->pool) Defence(this, character, x104, x108);
        special = new (character->pool) PowerSpecial(this, character, x104, x108);
        break;
    case SEJANUS:
        special = new (character->pool) SejanusSpecial(this, character, x104, x108);
        reach = new (character->pool) Reach(this, character, x104, x108);
        attack = new (character->pool) Attack(this, character, x104, x108);
        defence = new (character->pool) Defence(this, character, x104, x108);
        break;
    case ARES:
        moves = new (character->pool) Moves(this, character, x104, x108);
        reach = new (character->pool) Reach(this, character, x104, x108);
        attack = new (character->pool) Attack(this, character, x104, x108);
        defence = new (character->pool) Defence(this, character, x104, x108);
        if (character == sda_m62a8->player) {
            block = new (character->pool) HeroBlock(this, character, x104, x108);
        }
        special = new (character->pool) AresSpecial(this, character, x104, x108);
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
            sum = PoolSize(sizeof(Moves));
            sum += PoolSize(sizeof(Reach));
            sum += PoolSize(sizeof(Attack));
            sum += PoolSize(sizeof(Defence));
            sum += PoolSize(sizeof(Block));
            sum += PoolSize(sizeof(Dodge));
            break;
        case ITPM_B:
            name = "ITPM_B";
            sum = PoolSize(sizeof(Moves));
            sum += PoolSize(sizeof(Reach));
            sum += PoolSize(sizeof(Attack));
            sum += PoolSize(sizeof(Defence));
            sum += PoolSize(sizeof(Block));
            break;
        case ITPM_BR:
            name = "ITPM_BR";
            sum = PoolSize(sizeof(Moves));
            sum += PoolSize(sizeof(Reach));
            sum += PoolSize(sizeof(Attack));
            sum += PoolSize(sizeof(Defence));
            sum += PoolSize(sizeof(Ranged));
            sum += PoolSize(sizeof(Block));
            break;
        case ITPM:
            name = "ITPM";
            sum = PoolSize(sizeof(Moves));
            sum += PoolSize(sizeof(Reach));
            sum += PoolSize(sizeof(Attack));
            sum += PoolSize(sizeof(Defence));
            break;
        case SAPPER:
            name = "SAPPER";
            sum = PoolSize(sizeof(Moves));
            sum += PoolSize(sizeof(Reach));
            sum += PoolSize(sizeof(Attack));
            sum += PoolSize(sizeof(Defence));
            sum += PoolSize(sizeof(SapperSpecial));
            break;
        case ARCHI:
            name = "ARCHI";
            sum = PoolSize(sizeof(ArchiMoves));
            break;
        case ITPM_R:
            name = "ITPM_R";
            sum = PoolSize(sizeof(Moves));
            sum += PoolSize(sizeof(Reach));
            sum += PoolSize(sizeof(Attack));
            sum += PoolSize(sizeof(Defence));
            sum += PoolSize(sizeof(Ranged));
            break;
        case BERSERKER:
            name = "BERSERKER";
            sum = PoolSize(sizeof(Moves));
            sum += PoolSize(sizeof(Reach));
            sum += PoolSize(sizeof(Attack));
            sum += PoolSize(sizeof(Defence));
            sum += PoolSize(sizeof(Block));
            sum += PoolSize(sizeof(Dodge));
            break;
        case BEOWULF:
            name = "BEOWULF";
            sum = PoolSize(sizeof(Moves));
            sum += PoolSize(sizeof(BeowulfReach));
            sum += PoolSize(sizeof(Attack));
            sum += PoolSize(sizeof(Defence));
            sum += PoolSize(sizeof(Block));
            sum += PoolSize(sizeof(Dodge));
            break;
        case GIGANTES:
            name = "GIGANTES";
            sum = PoolSize(sizeof(GigantesHeadSpecial));
            sum += PoolSize(sizeof(Moves));
            sum += PoolSize(sizeof(Reach));
            sum += PoolSize(sizeof(Attack));
            sum += PoolSize(sizeof(Defence));
            break;
        case ASSASSIN:
            name = "ASSASSIN";
            sum = PoolSize(sizeof(Moves));
            sum += PoolSize(sizeof(AssassinReach));
            sum += PoolSize(sizeof(Block));
            sum += PoolSize(sizeof(Dodge));
            sum += PoolSize(sizeof(Attack));
            sum += PoolSize(sizeof(Defence));
            break;
        case ZOMBIE:
            name = "ZOMBIE";
            sum = PoolSize(sizeof(Moves));
            sum += PoolSize(sizeof(ZombieReach));
            sum += PoolSize(sizeof(Attack));
            sum += PoolSize(sizeof(Defence));
            break;
        case CYCLOPS:
            name = "CYCLOPS";
            break;
        case PRIESTESS:
            name = "PRIESTESS";
            sum = PoolSize(sizeof(PriestessMoves));
            break;
        case POWER:
            name = "POWER";
            sum = PoolSize(sizeof(Moves));
            sum += PoolSize(sizeof(PowerReach));
            sum += PoolSize(sizeof(HeroBlock));
            sum += PoolSize(sizeof(Dodge));
            sum += PoolSize(sizeof(Attack));
            sum += PoolSize(sizeof(Defence));
            sum += PoolSize(sizeof(PowerSpecial));
            break;
        case CRASSUS:
            name = "CRASSUS";
            sum = PoolSize(sizeof(Moves));
            sum += PoolSize(sizeof(CrassusReach));
            sum += PoolSize(sizeof(Block));
            sum += PoolSize(sizeof(Dodge));
            sum += PoolSize(sizeof(Attack));
            sum += PoolSize(sizeof(Defence));
            break;
        case INFERNUS:
            name = "INFERNUS";
            sum = PoolSize(sizeof(Moves));
            sum += PoolSize(sizeof(Reach));
            sum += PoolSize(sizeof(Attack));
            sum += PoolSize(sizeof(InfernusDefence));
            break;
        case NONE:
            name = "NONE";
            break;
        case SEJANUS:
            name = "SEJANUS";
            sum = PoolSize(sizeof(SejanusSpecial));
            sum += PoolSize(sizeof(Reach));
            sum += PoolSize(sizeof(Attack));
            sum += PoolSize(sizeof(Defence));
            sum += PoolSize(sizeof(Block));
            break;
        case ARES:
            name = "ARES";
            sum = PoolSize(sizeof(Moves));
            sum += PoolSize(sizeof(Reach));
            sum += PoolSize(sizeof(Attack));
            sum += PoolSize(sizeof(Defence));
            sum += PoolSize(sizeof(HeroBlock));
            sum += PoolSize(sizeof(AresSpecial));
            break;
        }
            if (i == 9) {    /* ZOMBIE */
                sum += PoolSize(0x68);
            } else if (character->type->big) {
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
            fn_8007bad8("Size of combat module: %s = %d\n", name, sum);
            if (sum > max) max = sum;
        }
        fn_8007bad8("Information: biggest combat module set is: %d bytes (this is not an assert)\n", max);
        if (max >= 0x81c) {
            fn_8007bad8("!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n");
            fn_8007bad8("ERROR: memory that will be requested of the mem pool is bigger than the pool\n");
            fn_8007bad8("ERROR: - tell ANDY the memory pool should be THIS big: %d in PROFILE mode\n", max);
            fn_8007bad8("!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n");
            fn_8007bad8("!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n");
            fn_8007bad8("Aborting now - even in no-debug!\n");
            fn_80296ab0("combat_manager.cpp", 0x754, "Combat mem pool isn't big enough.");
        }
        fn_8007bad8("This means that if this is the last message printed on your screen before a\ncrash, then this is NOT why the game broke, as this isn't an assert\n");
        fn_8007bad8("So, just to clarify: this message means that your game has SUCCESSFULLY\ndecided that the amount of memory available for the 'character memory pool'\n");
        fn_8007bad8("is enough, and so has NOT ASSERTED.  I'm glad that's cleared up\n\n");
        fn_802c90dc(D_8034b3c0.x50);
    }
}
