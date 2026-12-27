/* 80093b04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DefaultKind_ctor */
#include "match/character_kind.h"
#include "match/skeleton.h"
typedef unsigned char u8;
typedef struct { char p[0x4c]; u8 cnt[0x55]; char pa1[3]; void *a[0x55]; void *b[0x55]; } G;
extern char D_8031b578[];
extern char D_8038b178[];
extern char D_80318280[][64];
extern char D_803197c0[][64];
extern char D_8031af98[];
u8 sda_m72f3;
extern void __ct__13CharacterKindFv(CharacterKind *);
extern void SharedTextures_ctor(void *);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void *Memory_Alloc(int, char *, const char *, int, int);
extern void *__ct__8SkeletonFiPc(void *, int, char *);
extern void *LodMeshes_ctor(void *);
extern void LodMeshes_Load(void *, char *, int);
extern void CharacterTexture_Load(void *, char *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f4320
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
/* text of the functions that come before this one in the file, in pool order from 0x802f44a9 */
static const char *earlierText[17] = {
    "standard",
    "shiney",
    "metallic",
    "shadow",
    "body\\",
    "BONES.CAS",
    "GC_HW2_Release_Prefix.h",
    "TEXTURE",
    "TEXTURE_EXTRAS",
    "face",
    "SHA",
    ".cas",
    "spear\\variation_2\\",
    "shield\\variation_2\\",
    "sword\\variation_2\\",
    "axe\\variation_1\\",
    "2.CAS",
};

static char spad[0x4c];
u8 D_8038b1c4[0x55];       /* users of each type's textures and meshes */
void *D_8038b21c[0x55];    /* textures */
void *D_8038b370[0x55];    /* meshes */
void *use_spad(int i) { if (i == 0) return spad; if (i == 1) return D_8038b1c4; if (i == 2) return D_8038b21c; return D_8038b370; }
DefaultKind *DefaultKind_ctor(DefaultKind *o, int k, int a) {
    char buf[0x100];
    void *p;
    __ct__13CharacterKindFv(&o->base);
    SharedTextures_ctor(&o->shared_textures);
    SetVtable(&o->base, D_8031b578);
    o->shared_textures = 0;
    o->list.last = 0;
    o->list.first = 0;
    o->list.count = 0;
    if (!sda_m72f3) {
        int i;
        for (i = 0; i < 0x55; i++) D_8038b1c4[i] = 0;
        sda_m72f3 = 1;
    }
    o->type = k;
    if ((unsigned)(k - 0x2e) <= 1 || k == 0x30) {
        o->base.size[0] = 1.0f;
        o->base.size[1] = 3.3f;
        o->base.size[2] = 1.5f;
    }
    o->base.x4c = 1;
    strcpy(buf, D_80318280[k]);
    strcat(buf, D_803197c0[k]);
    strcat(buf, "2.CAS");
    p = Memory_Alloc(sizeof(struct Skeleton), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = __ct__8SkeletonFiPc(p, k, buf);
    o->base.skeletons[0] = p;
    if (!D_8038b1c4[o->type]) {
        strcpy(buf, D_80318280[k]);
        strcat(buf, D_803197c0[k]);
        p = Memory_Alloc(sizeof(LodMeshes), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (p) p = LodMeshes_ctor(p);
        D_8038b370[o->type] = p;
        LodMeshes_Load(D_8038b370[o->type], buf, 0);
        strcpy(buf, D_80318280[k]);
        strcat(buf, D_803197c0[k]);
        p = Memory_Alloc(sizeof(TextureFile), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (p) {
            ((TextureFile *)p)->file = 0;
            ((TextureFile *)p)->buffer = 0;
        }
        D_8038b21c[o->type] = p;
        CharacterTexture_Load(D_8038b21c[o->type], buf);
    }
    D_8038b1c4[o->type]++;
    o->group = a;
    return o;
}

/* the folder of the model of each character type; the order is that of the names at 8031ca1c */
char D_80318280[85][64] = {
    "DATA\\CHR_MDLS\\SPARTAN\\",       /*  0 Sparky */
    "DATA\\CHR_MDLS\\HYDRA\\DGHTR\\",  /*  1 Hydra */
    "DATA\\CHR_MDLS\\RMN_ARCH\\",      /*  2 Roman Archer */
    "DATA\\CHR_MDLS\\RMN_GRNT\\",      /*  3 Roman Grunt */
    "DATA\\CHR_MDLS\\RMN_HGNT\\",      /*  4 Roman Heavy Grunt */
    "DATA\\CHR_MDLS\\RMN_CENT\\",      /*  5 Roman Centurion */
    "DATA\\CHR_MDLS\\PRA_LGNY\\",      /*  6 Praetorian Legionary */
    "DATA\\CHR_MDLS\\PRA_ASSN\\",      /*  7 Praetorian Assassin */
    "DATA\\CHR_MDLS\\SPT_HOPL\\",      /*  8 Spartan Hoplite */
    "DATA\\CHR_MDLS\\MINOTAUR\\",      /*  9 Minotaur */
    "DATA\\CHR_MDLS\\CYCLOPS\\",       /* 10 Cyclops */
    "DATA\\CHR_MDLS\\SPT_SWRD\\",      /* 11 Spartan Swordsman */
    "DATA\\CHR_MDLS\\ATH_ARCH\\",      /* 12 Athenian Archer */
    "DATA\\CHR_MDLS\\BAR_WARR\\",      /* 13 Barbarian Warrior */
    "DATA\\CHR_MDLS\\CASTOR\\",        /* 14 Castor */
    "DATA\\CHR_MDLS\\POLLUX\\",        /* 15 Pollux */
    "DATA\\CHR_MDLS\\CRASSUS\\",       /* 16 Crassus */
    "DATA\\CHR_MDLS\\SEJANUS\\",       /* 17 Sejanus */
    "DATA\\CHR_MDLS\\LEONIDAS\\",      /* 18 Leonidas */
    "NOT IN USE",                      /* 19 Spartan Commander */
    "DATA\\CHR_MDLS\\SKL_WARR\\",      /* 20 Skeleton Warrior */
    "DATA\\CHR_MDLS\\RMN_GRNT\\ZOMBIE\\", /* 21 Roman Zombie */
    "DATA\\CHR_MDLS\\STONE\\",         /* 22 Stoned Character */
    "DATA\\CHR_MDLS\\CIV_MAN\\",       /* 23 Prisoner Man */
    "DATA\\CHR_MDLS\\CIV_WMAN\\",      /* 24 Prisoner Woman */
    "DATA\\CHR_MDLS\\MEDUSA\\",        /* 25 Medusa */
    "DATA\\CHR_MDLS\\MEDUSA\\SNAKE\\", /* 26 Medusa Snake */
    "DATA\\CHR_MDLS\\PRA_ARCH\\",      /* 27 Praetorian Archer */
    "DATA\\CHR_MDLS\\PRA_GRNT\\",      /* 28 Praetorian Grunt */
    "DATA\\CHR_MDLS\\RMN_HGNT\\SNOW\\", /* 29 Roman Heavy Grunt (Snow) */
    "DATA\\CHR_MDLS\\RMN_CENT\\SNOW\\", /* 30 Roman Centurion (Snow) */
    "DATA\\CHR_MDLS\\RMN_PRIE\\",      /* 31 Roman Priest */
    "DATA\\CHR_MDLS\\BURNT\\",         /* 32 Burnt Corpse */
    "DATA\\CHR_MDLS\\CIV_MAN\\",       /* 33 Civilian Man */
    "DATA\\CHR_MDLS\\CIV_WMAN\\",      /* 34 Civilian Woman */
    "DATA\\CHR_MDLS\\BAR_AXTH\\",      /* 35 Barbarian Axe-Thrower */
    "DATA\\CHR_MDLS\\BAR_BSRK\\",      /* 36 Barbarian Berserker */
    "DATA\\CHR_MDLS\\BAR_GHUL\\",      /* 37 Barbarian Ghoul */
    "DATA\\CHR_MDLS\\HYDRA\\MOTHR\\HEAD\\", /* 38 Amazon Huntress */
    "DATA\\CHR_MDLS\\HYDRA\\MOTHR\\NECK\\", /* 39 Amazon Warrior */
    "DATA\\CHR_MDLS\\SKL_ARCH\\",      /* 40 Skeleton Archer */
    "DATA\\CHR_MDLS\\PRA_CARN\\",      /* 41 Praetorian Carnifex */
    "DATA\\CHR_MDLS\\PRA_INFR\\",      /* 42 Praetorian Infernus */
    "DATA\\CHR_MDLS\\GLD_GRNT\\",      /* 43 Gladiator - Grunt */
    "DATA\\CHR_MDLS\\GLD_RNGD\\",      /* 44 Gladiator - Ranged */
    "DATA\\CHR_MDLS\\GLD_HEAV\\",      /* 45 Gladiator - Heavy */
    "DATA\\CHR_MDLS\\GIG_WARR\\",      /* 46 Gigantes Warrior */
    "DATA\\CHR_MDLS\\GIG_BOSS\\",      /* 47 Gigantes Boss */
    "DATA\\CHR_MDLS\\GIG_PET\\",       /* 48 Gigantes Pet */
    "DATA\\CHR_MDLS\\TIBERIUS\\",      /* 49 Tiberius */
    "DATA\\CHR_MDLS\\ARCHIMDS\\",      /* 50 Archimedes */
    "DATA\\CHR_MDLS\\SEJANUS\\UNDEAD\\", /* 51 Sejanus - Undead */
    "DATA\\CHR_MDLS\\MARS\\",          /* 52 Ares */
    "DATA\\CHR_MDLS\\BEOWULF\\",       /* 53 Beowulf */
    "NOT IN USE",                      /* 54 Hippolyta */
    "DATA\\CHR_MDLS\\ELEKTRA\\",       /* 55 Elektra */
    "DATA\\CHR_MDLS\\NEMESIS\\",       /* 56 Nemesis */
    "DATA\\CHR_MDLS\\LADON\\",         /* 57 Ladon */
    "NOT IN USE",                      /* 58 Typhon */
    "NOT IN USE",                      /* 59 Harpy */
    "DATA\\CHR_MDLS\\SPT_SGNT\\",      /* 60 Spartan Sergeant */
    "DATA\\CHR_MDLS\\RMN_GRNT\\ELITE\\", /* 61 Roman Grunt (Elite) */
    "NOT IN USE",                      /* 62 Roman Heavy Grunt (Elite) */
    "DATA\\CHR_MDLS\\DUMMY\\",         /* 63 Dummy Collision */
    "NOT IN USE",                      /* 64 Roman Centurion (Elite) */
    "NOT IN USE",                      /* 65 Roman Centurion (Zombie) */
    "DATA\\CHR_MDLS\\PRA_CENT\\",      /* 66 Praetorian Centurion */
    "DATA\\CHR_MDLS\\HYDRA\\MOTHR\\",  /* 67 Hydra Mother Head */
    "DATA\\CHR_MDLS\\HYDRA\\DGHTR\\NECK\\", /* 68 Hydra Headless Neck */
    "DATA\\CHR_MDLS\\HYDRA\\DGHTR\\HEAD\\", /* 69 Hydra Decapitated Head */
    "DATA\\CHR_MDLS\\BAR_WARR\\VER_B\\", /* 70 Barbarian Warrion (ver2) */
    "DATA\\CHR_MDLS\\BAR_WARR\\VER_C\\", /* 71 barbarian Warrior (ver3) */
    "DATA\\CHR_MDLS\\DUMMY\\",         /* 72 Dummy Collision NBT */
    "DATA\\CHR_MDLS\\SPT_ELTE\\",      /* 73 Spartan Elite */
    "DATA\\CHR_MDLS\\CIV_MAN\\ATHENIAN\\", /* 74 Civ Man (Athenian) */
    "DATA\\CHR_MDLS\\CIV_WMAN\\ATHENIAN\\", /* 75 Civ Woman (Athenian) */
    "DATA\\CHR_MDLS\\TALOS\\",         /* 76 Talos */
    "DATA\\CHR_MDLS\\SPT_SAPR\\",      /* 77 Spartan Sapper */
    "DATA\\CHR_MDLS\\POLLUX\\ZOMBIE\\", /* 78 Pollux (Zombie) */
    "DATA\\CHR_MDLS\\RMN_GRNT\\WEAK\\", /* 79 Roman Grunt (Weak) */
    "",                                /* 80 Spartan (with Sword) */
    "",                                /* 81 Spartan (with Dagger) */
    "",                                /* 82 Spartan (with Spear) */
    "",                                /* 83 Spartan (with Axe) */
    "",                                /* 84 Spartan (with 2Swords) */
};
/* the short name of each type, which the file names of its model begin with */
char D_803197c0[85][64] = {
    "SPATN",                           /*  0 Sparky */
    "HYDRA",                           /*  1 Hydra */
    "RARCH",                           /*  2 Roman Archer */
    "RGRT",                            /*  3 Roman Grunt */
    "HRGRT",                           /*  4 Roman Heavy Grunt */
    "RCENT",                           /*  5 Roman Centurion */
    "P_LGN",                           /*  6 Praetorian Legionary */
    "P_ASN",                           /*  7 Praetorian Assassin */
    "SHOPL",                           /*  8 Spartan Hoplite */
    "MINO",                            /*  9 Minotaur */
    "CYCLP",                           /* 10 Cyclops */
    "SSWRD",                           /* 11 Spartan Swordsman */
    "AARCH",                           /* 12 Athenian Archer */
    "BWARR",                           /* 13 Barbarian Warrior */
    "CASTR",                           /* 14 Castor */
    "POLLX",                           /* 15 Pollux */
    "CRSUS",                           /* 16 Crassus */
    "SEJNS",                           /* 17 Sejanus */
    "LNIDS",                           /* 18 Leonidas */
    "NIU",                             /* 19 Spartan Commander */
    "SKWAR",                           /* 20 Skeleton Warrior */
    "RGRT",                            /* 21 Roman Zombie */
    "STONE",                           /* 22 Stoned Character */
    "MAN",                             /* 23 Prisoner Man */
    "WOMAN",                           /* 24 Prisoner Woman */
    "MDUSA",                           /* 25 Medusa */
    "SNAKE",                           /* 26 Medusa Snake */
    "PARCH",                           /* 27 Praetorian Archer */
    "PGRT",                            /* 28 Praetorian Grunt */
    "HRGRT",                           /* 29 Roman Heavy Grunt (Snow) */
    "RCENT",                           /* 30 Roman Centurion (Snow) */
    "RPRST",                           /* 31 Roman Priest */
    "BURNT",                           /* 32 Burnt Corpse */
    "MAN",                             /* 33 Civilian Man */
    "WOMAN",                           /* 34 Civilian Woman */
    "AXTHR",                           /* 35 Barbarian Axe-Thrower */
    "BSERK",                           /* 36 Barbarian Berserker */
    "GHOUL",                           /* 37 Barbarian Ghoul */
    "HYDRA",                           /* 38 Amazon Huntress */
    "HYDRA",                           /* 39 Amazon Warrior */
    "SKARC",                           /* 40 Skeleton Archer */
    "P_CRN",                           /* 41 Praetorian Carnifex */
    "P_INF",                           /* 42 Praetorian Infernus */
    "GGRT",                            /* 43 Gladiator - Grunt */
    "GRNGD",                           /* 44 Gladiator - Ranged */
    "GHEAV",                           /* 45 Gladiator - Heavy */
    "GWARR",                           /* 46 Gigantes Warrior */
    "GBOSS",                           /* 47 Gigantes Boss */
    "GWARR",                           /* 48 Gigantes Pet */
    "TIBERIUS",                        /* 49 Tiberius */
    "ARCHI",                           /* 50 Archimedes */
    "UDSEJ",                           /* 51 Sejanus - Undead */
    "MARS",                            /* 52 Ares */
    "BWULF",                           /* 53 Beowulf */
    "NIU",                             /* 54 Hippolyta */
    "ELKTR",                           /* 55 Elektra */
    "NMSIS",                           /* 56 Nemesis */
    "LADON",                           /* 57 Ladon */
    "NIU",                             /* 58 Typhon */
    "NIU",                             /* 59 Harpy */
    "SSGNT",                           /* 60 Spartan Sergeant */
    "RGRT",                            /* 61 Roman Grunt (Elite) */
    "NIU",                             /* 62 Roman Heavy Grunt (Elite) */
    "DUMMY",                           /* 63 Dummy Collision */
    "NIU",                             /* 64 Roman Centurion (Elite) */
    "RCENT",                           /* 65 Roman Centurion (Zombie) */
    "NIU",                             /* 66 Praetorian Centurion */
    "HYDRA",                           /* 67 Hydra Mother Head */
    "HYDRA",                           /* 68 Hydra Headless Neck */
    "HYDRA",                           /* 69 Hydra Decapitated Head */
    "BWARR",                           /* 70 Barbarian Warrion (ver2) */
    "BWARR",                           /* 71 barbarian Warrior (ver3) */
    "DUMMY",                           /* 72 Dummy Collision NBT */
    "SELTE",                           /* 73 Spartan Elite */
    "MAN",                             /* 74 Civ Man (Athenian) */
    "WOMAN",                           /* 75 Civ Woman (Athenian) */
    "TALOS",                           /* 76 Talos */
    "SSAPR",                           /* 77 Spartan Sapper */
    "POLLX",                           /* 78 Pollux (Zombie) */
    "RGRT",                            /* 79 Roman Grunt (Weak) */
    "",                                /* 80 Spartan (with Sword) */
    "",                                /* 81 Spartan (with Dagger) */
    "",                                /* 82 Spartan (with Spear) */
    "",                                /* 83 Spartan (with Axe) */
    "",                                /* 84 Spartan (with 2Swords) */
};
