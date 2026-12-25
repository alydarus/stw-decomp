/* 8015f7dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_8015f7dc_cpp */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* Static initialiser of game_sound_system.cpp (the file name is the string at 80324220, passed to every allocation).
 * Start as in every unit with the shared maths / colour headers (801620cc, 80074950): two halfwords in small data, a
 * 4x4 matrix (identity with m[3][1] = -2000) and five RGB5A1 colours, then the statics of this unit, .bss 803a8af8 to
 * 803c1a30, in order. Sizes, counts, constructors and destructors are the arguments of the array-constructor and
 * registration calls; the plain objects between them are the ones the unit's other functions use (types from 8015c424).
 * Class and member names are guesses, event and sound names are the unit's own tables (80324238, 80324cac).
 */
struct H16 {
    u16 v;
    H16(u16 x) : v(x) {}
};

struct RGB5A1 {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
    RGB5A1(u32 rgb) : r((rgb >> 16 & 0xff) >> 3), g((rgb >> 8 & 0xff) >> 3), b((rgb & 0xff) >> 3) {}
};

struct M44 {
    f32 m[4][4];
    M44(f32 m00, f32 m01, f32 m02, f32 m03, f32 m10, f32 m11, f32 m12, f32 m13, f32 m20, f32 m21, f32 m22, f32 m23,
        f32 m30, f32 m31, f32 m32, f32 m33)
    {
        m[0][0] = m00; m[0][1] = m01; m[0][2] = m02; m[0][3] = m03;
        m[1][0] = m10; m[1][1] = m11; m[1][2] = m12; m[1][3] = m13;
        m[2][0] = m20; m[2][1] = m21; m[2][2] = m22; m[2][3] = m23;
        m[3][0] = m30; m[3][1] = m31; m[3][2] = m32; m[3][3] = m33;
    }
};

struct Vec4 {
    f32 x, y, z, w;
    Vec4() {}
};

struct V2 {
    f32 x, y;
    V2() {}
};

/* shared header table, its strings open this file's pool at 802fc290 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};

static char fileName[] = "game_sound_system.cpp";

/* sound events by name, at 80324238 */
struct SoundEvent {
    const char *name;
    int x4;
    int id;
};
SoundEvent D_80324238[223] = {
    { "SWORD_HIT_FLESH", 1, 0 },
    { "SWORD_HIT_BONE", 1, 1 },
    { "SWORD_HIT_METAL", 1, 2 },
    { "SWORD_HIT_STONE", 1, 3 },
    { "SWORD_HIT_WOOD", 1, 4 },
    { "SWORD_HIT_EARTH", 1, 5 },
    { "SWORD_HIT_SWORD", 1, 6 },
    { "SWORD_HIT_SPEAR", 1, 7 },
    { "SWORD_HIT_HAMMER", 1, 9 },
    { "SWORD_HIT_SHIELD", 1, 8 },
    { "HAMMER_HIT_FLESH", 3, 0 },
    { "HAMMER_HIT_BONE", 3, 1 },
    { "HAMMER_HIT_METAL", 3, 2 },
    { "HAMMER_HIT_STONE", 3, 3 },
    { "HAMMER_HIT_WOOD", 3, 4 },
    { "HAMMER_HIT_EARTH", 3, 5 },
    { "HAMMER_HIT_SWORD", 3, 6 },
    { "HAMMER_HIT_SPEAR", 3, 7 },
    { "HAMMER_HIT_HAMMER", 3, 9 },
    { "HAMMER_HIT_SHIELD", 3, 8 },
    { "SPEAR_HIT_FLESH", 2, 0 },
    { "SPEAR_HIT_BONE", 2, 1 },
    { "SPEAR_HIT_METAL", 2, 2 },
    { "SPEAR_HIT_STONE", 2, 3 },
    { "SPEAR_HIT_WOOD", 2, 4 },
    { "SPEAR_HIT_EARTH", 2, 5 },
    { "SPEAR_HIT_SWORD", 2, 6 },
    { "SPEAR_HIT_SPEAR", 2, 7 },
    { "SPEAR_HIT_HAMMER", 2, 9 },
    { "SPEAR_HIT_SHIELD", 2, 8 },
    { "DAGGER_HIT_FLESH", 4, 0 },
    { "DAGGER_HIT_METAL", 4, 2 },
    { "DAGGER_HIT_STONE", 4, 3 },
    { "DAGGER_HIT_WOOD", 4, 4 },
    { "DAGGER_HIT_EARTH", 4, 5 },
    { "ARROW_HIT_FLESH", 0, 0 },
    { "ARROW_HIT_METAL", 0, 2 },
    { "ARROW_HIT_STONE", 0, 3 },
    { "ARROW_HIT_WOOD", 0, 4 },
    { "ARROW_HIT_EARTH", 0, 5 },
    { "ARROW_HIT_SHIELD", 0, 8 },
    { "SHIELD_HIT_FLESH", 5, 0 },
    { "SHIELD_HIT_BONE", 5, 1 },
    { "SHIELD_HIT_METAL", 5, 2 },
    { "SHIELD_HIT_STONE", 5, 3 },
    { "SHIELD_HIT_WOOD", 5, 4 },
    { "SHIELD_HIT_EARTH", 5, 5 },
    { "SHIELD_HIT_SHIELD", 5, 8 },
    { "FIST_HIT_FLESH", 6, 0 },
    { "FIST_HIT_BONE", 6, 1 },
    { "FIST_HIT_METAL", 6, 2 },
    { "FIST_HIT_STONE", 6, 3 },
    { "FIST_HIT_WOOD", 6, 4 },
    { "FIST_HIT_EARTH", 6, 5 },
    { "FIST_HIT_SWORD", 6, 6 },
    { "FIST_HIT_SPEAR", 6, 7 },
    { "FIST_HIT_HAMMER", 6, 9 },
    { "FIST_HIT_SHIELD", 6, 8 },
    { "ARES_HIT_FLESH", 7, 0 },
    { "ARES_HIT_BONE", 7, 1 },
    { "ARES_HIT_METAL", 7, 2 },
    { "ARES_HIT_STONE", 7, 3 },
    { "ARES_HIT_WOOD", 7, 4 },
    { "ARES_HIT_EARTH", 7, 5 },
    { "ARES_HIT_SWORD", 7, 6 },
    { "ARES_HIT_SPEAR", 7, 7 },
    { "ARES_HIT_HAMMER", 7, 9 },
    { "ARES_HIT_SHIELD", 7, 8 },
    { "BEOWULF_HIT_FLESH", 8, 0 },
    { "BEOWULF_HIT_BONE", 8, 1 },
    { "BEOWULF_HIT_METAL", 8, 2 },
    { "BEOWULF_HIT_STONE", 8, 3 },
    { "BEOWULF_HIT_WOOD", 8, 4 },
    { "BEOWULF_HIT_EARTH", 8, 5 },
    { "BEOWULF_HIT_SWORD", 8, 6 },
    { "BEOWULF_HIT_SPEAR", 8, 7 },
    { "BEOWULF_HIT_HAMMER", 8, 9 },
    { "BEOWULF_HIT_SHIELD", 8, 8 },
    { "EXPLOSION_CATAPULT_PROJECTILE", 9, 0 },
    { "EXPLOSION_SCORPION_PROJECTILE", 10, 0 },
    { "EXPLOSION_BARREL", 11, 0 },
    { "PHAT_EXPLOSION_BIGGEST", 12, 0 },
    { "PHAT_EXPLOSION_LARGE", 13, 0 },
    { "PHAT_EXPLOSION_MEDIUM", 14, 0 },
    { "PHAT_EXPLOSION_SMALL", 15, 0 },
    { "PHAT_EXPLOSION_SMALLEST", 16, 0 },
    { "EXPLOSION_BIGGEST", 17, 0 },
    { "EXPLOSION_LARGE", 18, 0 },
    { "EXPLOSION_MEDIUM", 19, 0 },
    { "EXPLOSION_SMALL", 20, 0 },
    { "EXPLOSION_SMALLEST", 21, 0 },
    { "EXPLOSION_DIRT", 22, 0 },
    { "POLE_SWOOSH", 23, 0 },
    { "SHIELD_SWOOSH", 24, 0 },
    { "SWORD_SWOOSH", 25, 0 },
    { "DAGGER_SWOOSH", 26, 0 },
    { "HAMMER_SWOOSH", 27, 0 },
    { "FIST_SWOOSH", 28, 0 },
    { "BOW_FIRE", 31, 0 },
    { "FIRE_BOW_FIRE", 32, 0 },
    { "POWER_BOW_FIRE", 33, 0 },
    { "BALLISTA_FIRE", 30, 0 },
    { "MOVE_LADON_BALLISTA", 34, 0 },
    { "FIRE_LADON_BALLISTA", 35, 0 },
    { "FIRE_LOOP_LADON_BALLISTA", 36, 0 },
    { "OUT_OF_AMMO_LADON_BALLISTA", 37, 0 },
    { "ARROW_FLY", 38, 0 },
    { "ARROW_FLY_FLAMING", 39, 0 },
    { "AXE_FLY", 40, 0 },
    { "KNIFE_FLY", 41, 0 },
    { "FIREBALL_FLY", 42, 0 },
    { "MAGIC_BULLET_FLY", 43, 0 },
    { "MAGIC_MISSILE_FLY", 44, 0 },
    { "MAGIC_BOMB_FLY", 45, 0 },
    { "CATAPULT_PROJECTILE_FLY", 46, 0 },
    { "BALLISTA_PROJECTILE_FLY", 48, 0 },
    { "CATAPULT_SECONDARY_PROJECTILE_FLY", 47, 0 },
    { "HEALTH_PICKUP", 49, 0 },
    { "POWER_PICKUP", 50, 0 },
    { "HEALTH_SHRINE_START_UP", 51, 0 },
    { "HEALTH_SHRINE_LOOP", 52, 0 },
    { "POWER_SHRINE_START_UP", 53, 0 },
    { "POWER_SHRINE_LOOP", 54, 0 },
    { "HEALTH_SPAWN_FROM_SHRINE", 55, 0 },
    { "POWER_SPAWN_FROM_SHRINE", 56, 0 },
    { "WEAPON_GLOWING", 58, 0 },
    { "START_WEAPON_GLOWING", 57, 0 },
    { "BURNING_FUSE", 59, 0 },
    { "FIRE", 61, 0 },
    { "TORCH", 62, 0 },
    { "START_FIRE", 60, 0 },
    { "SHRINE_COLLAPSE", 63, 0 },
    { "BOW_TARGET", 64, 0 },
    { "ELECTRIC_BOLT_JUMP", 65, 0 },
    { "BREAK_STATUE", 66, 0 },
    { "BECOME_STATUE", 67, 0 },
    { "DEFLECT_ARROW", 68, 0 },
    { "SPAWN_ZOMBIE", 69, 0 },
    { "SPARTAN_SPEAR_RADIUS_BURNING_LOOP", 70, 0 },
    { "SPARTAN_SWORD_RADIUS_BEAM_LANDING", 71, 0 },
    { "FLAMING_HIT_REBOUND_FROM_MAGIC_SHIELD", 72, 0 },
    { "FLAMING_HIT_REBOUND_HIT_SPARKY", 73, 0 },
    { "POWERBAR_INCREASES", 74, 0 },
    { "POWERBAR_DECREASES", 75, 0 },
    { "POWERBAR_AT_MAX", 76, 0 },
    { "POWERBAR_AT_MIN", 77, 0 },
    { "HEALTHBAR_AT_MAX", 78, 0 },
    { "CHARGEBAR_AT_MAX", 79, 0 },
    { "GAIN_XP", 80, 0 },
    { "RADAR_FRIEND", 81, 0 },
    { "RADAR_ENEMY", 82, 0 },
    { "RADAR_FRIENDLY_LOCATION", 83, 0 },
    { "RADAR_ENEMY_LOCATION", 84, 0 },
    { "RADAR_OBJECTIVE", 85, 0 },
    { "RADAR_WAYPOINT", 86, 0 },
    { "INGAME_MOVE_CURSOR", 87, 0 },
    { "INGAME_SELECT", 88, 0 },
    { "INGAME_DESELECT", 89, 0 },
    { "INGAME_ADJUST_VALUE", 90, 0 },
    { "INGAME_ON", 91, 0 },
    { "INGAME_OFF", 92, 0 },
    { "OBJECTIVE_START", 93, 0 },
    { "OBJECTIVE_COMPLETE", 94, 0 },
    { "SLOW_DOWN_START", 95, 0 },
    { "SLOW_DOWN_LOOP", 96, 0 },
    { "SLOW_DOWN_END", 97, 0 },
    { "LOW_HEALTH_HEART_BEAT", 98, 0 },
    { "CAMERA_SHAKE", 99, 0 },
    { "END_CAMERA_SHAKE", 100, 0 },
    { "DEBUG_CLAPPER", 101, 0 },
    { "ATHENA_PICKUP", 102, 0 },
    { "ARES_PICKUP", 103, 0 },
    { "ARTEMIS_PICKUP", 104, 0 },
    { "ZEUS_PICKUP", 105, 0 },
    { "RAGE_PICKUP", 106, 0 },
    { "AMMO_PICKUP", 107, 0 },
    { "FIRE_AMMO_PICKUP", 108, 0 },
    { "KEY_PICKUP", 109, 0 },
    { "INVISIBLE_PICKUP", 111, 0 },
    { "ATTACK_UP_PICKUP", 112, 0 },
    { "DEFENCE_UP_PICKUP", 110, 0 },
    { "DIARY_PAGE_PICKUP", 113, 0 },
    { "SEJANUS_BOMB_START", 114, 0 },
    { "SEJANUS_BOMB_END", 115, 0 },
    { "SPARTAN_HAMMER_CENTRE_POWER", 116, 0 },
    { "SPARTAN_HAMMER_RADIUS_WINDUP", 117, 0 },
    { "SPARTAN_HAMMER_RADIUS_SMASH", 118, 0 },
    { "SPARTAN_SWORD_CENTRE_POWER", 119, 0 },
    { "SPARTAN_SWORD_RADIUS_BEAM_FROM_SHIELD", 120, 0 },
    { "SPARTAN_SPEAR_CENTRE_POWER", 121, 0 },
    { "SPARTAN_SPEAR_RADIUS_START_BURNING", 122, 0 },
    { "SPARTAN_SPEAR_RADIUS_STOP_BURNING", 123, 0 },
    { "SPARTAN_TWIN_SWRDS_CENTRE_POWER", 124, 0 },
    { "SPARTAN_TWIN_SWRDS_RADIUS_POWER", 125, 0 },
    { "START_TUTORIAL", 126, 0 },
    { "END_TUTORIAL", 127, 0 },
    { "GROUP_FIGHTING_SMALL", 128, 0 },
    { "GROUP_FIGHTING_MEDIUM", 129, 0 },
    { "GROUP_MARCHING_SMALL", 130, 0 },
    { "GROUP_MARCHING_MEDIUM", 131, 0 },
    { "GROUP_CHARGING_SMALL", 132, 0 },
    { "GROUP_CHARGING_MEDIUM", 133, 0 },
    { "GROUP_PANICING_SMALL", 146, 0 },
    { "GROUP_PANICING_MEDIUM", 147, 0 },
    { "GROUP_BARBARIAN_TAUNTING_SMALL", 150, 0 },
    { "GROUP_BARBARIAN_TAUNTING_MEDIUM", 151, 0 },
    { "GROUP_HUMAN_TAUNTING_SMALL", 148, 0 },
    { "GROUP_HUMAN_TAUNTING_MEDIUM", 149, 0 },
    { "GROUP_UNDEAD_TAUNTING_SMALL", 152, 0 },
    { "GROUP_UNDEAD_TAUNTING_MEDIUM", 153, 0 },
    { "GROUP_SKELETON_FIGHTING_SMALL", 134, 0 },
    { "GROUP_SKELETON_FIGHTING_MEDIUM", 135, 0 },
    { "GROUP_SKELETON_MARCHING_SMALL", 136, 0 },
    { "GROUP_SKELETON_MARCHING_MEDIUM", 137, 0 },
    { "GROUP_SKELETON_CHARGING_SMALL", 138, 0 },
    { "GROUP_SKELETON_CHARGING_MEDIUM", 139, 0 },
    { "GROUP_UNDEAD_FIGHTING_SMALL", 140, 0 },
    { "GROUP_UNDEAD_FIGHTING_MEDIUM", 141, 0 },
    { "GROUP_UNDEAD_MARCHING_SMALL", 142, 0 },
    { "GROUP_UNDEAD_MARCHING_MEDIUM", 143, 0 },
    { "GROUP_UNDEAD_CHARGING_SMALL", 144, 0 },
    { "GROUP_UNDEAD_CHARGING_MEDIUM", 145, 0 },
    { "BLANK", -1, -1 },
};

/* god awards by name, at 80324cac */
struct GodEvent {
    const char *name;
    int id;
};
GodEvent D_80324cac[28] = {
    { "ATHENA_BOSS_KILLS", 0 },
    { "ATHENA_SUB_BOSS_KILLS", 1 },
    { "ATHENA_FRIENDLY_FIRE", 2 },
    { "ATHENA_ALLIES_SAVED", 3 },
    { "ATHENA_CIVILIANS_RESCUED", 4 },
    { "ATHENA_BLESSING", 5 },
    { "ATHENA_SHRINE", 6 },
    { "ATHENA_POWER", 7 },
    { "ARES_LOTS_OF_KILLS", 8 },
    { "ARES_LONG_COMBOS", 9 },
    { "ARES_FATALITIES", 10 },
    { "ARES_FAST_KILLS", 11 },
    { "ARES_BLESSING", 12 },
    { "ARES_SHRINE", 13 },
    { "ARES_POWER", 14 },
    { "ARTEMIS_STEALTH_KILL", 15 },
    { "ARTEMIS_BOW_KILLS", 16 },
    { "ARTEMIS_PLATFORMING_SKILL", 17 },
    { "ARTEMIS_BLESSING", 18 },
    { "ARTEMIS_SHRINE", 19 },
    { "ARTEMIS_POWER", 20 },
    { "ZEUS_PUZZLES", 21 },
    { "ZEUS_SECRETS", 22 },
    { "ZEUS_BLESSING", 23 },
    { "ZEUS_SHRINE", 24 },
    { "ZEUS_POWER", 25 },
    { "GENERIC_WEAPON_CLASH", 26 },
    { "BLANK", -1 },
};

extern "C" void *Memory_Alloc(u32 size, const char *owner, const char *file, int line, int align);
/* the game's array new (first DOL call at 8015f954) */
inline void *operator new[](unsigned long n) { return Memory_Alloc(n, fileName, "GC_HW2_Release_Prefix.h", 0x38, 4); }

/* singly linked list that owns its nodes */
template <class N> struct List {
    N *head;
    N *next;
    List()
    {
        head = 0;
        next = 0;
    }
    ~List() { Clear(); }
    void Clear()
    {
        while (head) {
            next = head->next;
            delete head;
            head = next;
        }
        head = 0;
        next = 0;
    }
};

template <class T> struct Node {
    T *item;
    int x4;
    Node *next;
};

/* list with a count */
template <class T> struct Cell {
    List< Node<T> > list;
    u8 count;
    Cell() { count = 0; }
    ~Cell() { Clear(); }
    void Clear()
    {
        list.Clear();
        count = 0;
    }
};

/* table of lists, one array for rows x columns */
template <class T> struct Table {
    u16 rows;
    u16 columns;
    Cell<T> *cells;
    Table(u16 r, u16 c)
    {
        rows = r;
        columns = c;
        cells = new Cell<T>[rows * columns];
    }
    ~Table()
    {
        for (u16 i = 0; i < rows; i++) {
            for (u16 j = 0; j < columns; j++) cells[j + i * columns].Clear();
        }
        delete[] cells;
    }
};

/* what the five kinds of table hold: one destructor each (80160da0, 80160cc0, 80160be0, 80160b00, 80160a20) */
struct SoundA;
struct SoundB;
struct SoundC;
struct SoundD;
struct SoundE;

/* The 24 slots at 803a8c10; fields as in 8015a5d4, which takes the next free one, and 8015ea40. */
struct PooledSoundSlot {
    f32 pos[4];
    void *sample;           /* 0x10 the FxHandle of include/sound.h */
    void *def;
    u8 active : 1;
    void *channel;
    void *owner;            /* the actor whose position the sound follows */
    PooledSoundSlot()   /* 80161824 */
    {
        sample = 0;
        def = 0;
        active = 0;
        channel = 0;
        owner = 0;
    }
};

struct Buffer {
    char *data;
    int size;
    Buffer() { data = 0; }   /* 80161818 */
    ~Buffer()                /* 801617bc */
    {
        if (data) {
            delete data;
            data = 0;
        }
    }
};

struct Request;
struct Cue;

/* the sounds of a character's animations (game_sound_character_anim.cpp: constructor 80204a78, destructor 80204ac8) */
struct AnimSounds {
    char p0[0x1c];
    AnimSounds();
    ~AnimSounds();
    void StopAll();   /* 80204da8 */
};

struct QueueSet {
    AnimSounds x0, x1c, x38, x54;
    int x70, x74, x78;
    u8 x7c;
    QueueSet()
    {
        x70 = 0;
        x74 = 0;
        x78 = 0;
        x7c = 0;
    }
    ~QueueSet()   /* 8015bb28 */
    {
        x0.StopAll();
        x1c.StopAll();
        x38.StopAll();
        x54.StopAll();
    }
};

/* nodes of the plain lists: the link is at a different place in each */
struct VoiceData {
    char p0[0xc];
    ~VoiceData();   /* 80182e70, in another unit */
};
struct Voice {
    VoiceData data;
    Voice *next;
};
struct Node10 { char p0[0x10]; Node10 *next; };
struct Node2c { char p0[0x2c]; Node2c *next; };
struct NodeC { char p0[0xc]; NodeC *next; };
struct NodeCb { char p0[0xc]; NodeCb *next; };
struct Node10b { char p0[0x10]; Node10b *next; };
struct ItemF;
struct ItemG;
struct ItemH;
struct ItemI;
struct BufferNode {
    Buffer buffer;
    int x8;
    BufferNode *next;
};

/* its own destructor is 8016157c: the second null test there (80161598) is the one of the inlined list destructor.
 * The separate copies of ~List<Voice> and ~List< Node<SoundA..E> > the compiler also emits are never called and are not in
 * the DOL */
struct VoiceList {
    List<Voice> list;
};

struct Emitter54 {
    char p0[0xc];
    f32 xc, x10, x14;
    char p18[8];
    V2 x20[4];
    V2 x40;
    char p48[4];
    u8 x4c, x4d, x4e, x4f;
    char p50[4];
    Emitter54();
};
struct SoundGridSlot {
    int x0;
    f32 x4, x8, xc;
    char p10[4];
    f32 x14, x18;
    char p1c[0x10];
    SoundGridSlot();
};
struct EmitterAc {
    char p0[0x20];
    Vec4 x20[5];
    V2 x70[5];
    char p98[0x14];
    EmitterAc();
};
struct FxHandle {
    int x0, x4;
    u8 x8 : 1;
    int xc;
    FxHandle();
};
struct Emitters {
    char p0[0x34];
    V2 x34[4];
    char p54[0xe8 - 0x54];
    Emitter54 xe8[100];
    SoundGridSlot x21b8[30];
    EmitterAc x26e0[81];
    FxHandle x5d4c[30];
    FxHandle x5f2c[30];
    char p610c[0x6184 - 0x610c];
};

struct SoundEventSlot {
    u8 x0;
    int x4, x8;
    u16 xc;
    SoundEventSlot();
};
struct Music {
    Table<SoundA> a;
    Table<SoundC> c;
    SoundEventSlot x10[0x90];
    int x910, x914;
    char x918[0x58];    /* one byte for each character type, 801885f8 writes them */
    Music() : a(0x90, 1), c(0x90, 1)
    {
        x910 = -1;
        x914 = -1;
    }
};

struct VolumeFade {
    u8 on;
    int ch;
    u32 steps;
    f32 target;
    VolumeFade();
};

struct ItemJ;
struct ItemK;
struct ItemL;
struct ItemM;
struct ItemN;
struct SoundDef3D {
    List< Node<ItemJ> > x0;
    char p8[0x30];
    SoundDef3D();
};
struct SoundDef2D {
    List< Node<ItemK> > x0;
    char p8[0x24];
    SoundDef2D();
};
struct SoundTrigger {
    char p0[8];
    List< Node<ItemL> > x8;
    char p10[0x34];
    SoundTrigger();
};
struct SoundTrigger2D {
    int x0;
    List< Node<ItemM> > x4;
    char pc[0x28];
    SoundTrigger2D();
};
struct MusicTrack {
    char p0[8];
    List< Node<ItemN> > x8;
    char p10[0x20];
    MusicTrack();
};

static H16 sda_m6e80(0x7fff);
static H16 sda_m6e7c(0x4000);
M44 D_803a8af8(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_803a8b38[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
Table<SoundA> sda_m6e78(9, 10);
Table<SoundA> sda_m6e70(15, 1);
Table<SoundA> sda_m6e68(14, 1);
Table<SoundA> sda_m6e60(11, 1);
Table<SoundA> sda_m6e58(25, 1);
Table<SoundB> sda_m6e50(28, 1);
Table<SoundC> sda_m6e48(24, 1);
Table<SoundD> sda_m6e40(2, 1);
Table<SoundA> sda_m6e38(26, 1);
Table<SoundD> sda_m6e30(27, 1);
Table<SoundA> sda_m6e28(85, 38);
Table<SoundC> sda_m6e20(85, 15);
Table<SoundD> sda_m6e18(100, 1);
Table<SoundC> sda_m6e10(580, 1);
Table<SoundE> sda_m6e08(70, 1);
Table<SoundB> sda_m6e00(50, 1);
Table<SoundA> sda_m6df8(150, 1);
PooledSoundSlot D_803a8c10[24];
Buffer D_803a8f7c[40];
Vec4 D_803a90bc[5];
Request *D_803a910c[5];
QueueSet D_803a912c;
VoiceList sda_m6d6c;
List<Node10> sda_m6d64;
List<Node2c> sda_m6d5c;
List<NodeC> sda_m6d54;
List< Node<ItemF> > sda_m6d4c;
List< Node<ItemG> > sda_m6d44;
List< Node<ItemH> > sda_m6d3c;
List<NodeCb> sda_m6d34;
List<Node10b> sda_m6d2c;
Cue *D_803a9218[5];
Request *D_803a922c[5];
u32 D_803a9240[5];
u32 D_803a9254[5];
f32 D_803a9268[5];
u32 D_803a927c[5];
f32 D_803a9290[5];
f32 D_803a92a4[5];
Emitters D_803a92b8;
f32 D_803af43c[4];
List<BufferNode> sda_m6cb0;
f32 D_803af458[4];
f32 D_803af468[4];
Music D_803af484;
char D_803afdf4[0x14];
char D_803afe08[0x28];
VolumeFade D_803afe30[2];
List< Node<ItemI> > sda_m6c90;
SoundDef3D D_803afe68[400];
SoundDef2D D_803b55f4[50];
SoundTrigger D_803b5e98[580];
SoundTrigger2D D_803bf8b4[100];
MusicTrack D_803c0d10[70];
