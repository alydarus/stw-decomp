/* __ct__13Kind_8031B578Fii @ 80093b04  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Constructor: 8005b5ac allocates 0x6c bytes and calls it for every type without a class of its own (game_enums.h); it stores the tables
   of vtable 0x8031b578. strcpy, strcat: 802cd314, 802cd2a4. skeletons: 0x67c bytes from 8003b85c, freed by the Skeleton
   destructor 8003ba70. size: handed to 8004423c by Add. drawAsStone: see Draw 80095328.
   useCount, textures, meshes: one entry for each type; 80093d94 counts down and frees them at zero.
   colour: 80093f24 hands it to 8018a4c8, which turns 1..11 into a colour of the character. */
//CPP
#include "match/ctx.h"
#include "include/game_enums.h"
/* 0x68 bytes: five interface tables of one slot each, then the slots of the class itself */
struct InterfaceTable { int head[2]; void *slot; };
struct KindTable { int head[2]; InterfaceTable interfaces[5]; void *slots[9]; };
struct Character;
struct CharacterList { Character *first, *last; int count; };
struct TextureRef;
/* filled by 8020e388, released by 8020e424 */
struct TextureFile { void *file; void *buffer; TextureRef *texture; };
struct LodMeshes { char p0[0xee4]; };
struct Skeleton { char p0[0x67c]; };    /* skeleton_generated.h */
/* set up by 8008e79c; the table pointers are stored by hand because the classes behind them are not known */
struct CharacterKind {
    Skeleton *skeletons[10];
    u8 skeletonCount;
    const InterfaceTable *interfaces[5];
    f32 size[3];
    u8 x4c;
    u8 drawAsStone;
    const KindTable *table;
    void SetTables(const KindTable &t) {
        table = &t;
        interfaces[0] = &t.interfaces[0];
        interfaces[1] = &t.interfaces[1];
        interfaces[2] = &t.interfaces[2];
        interfaces[3] = &t.interfaces[3];
        interfaces[4] = &t.interfaces[4];
    }
};
extern "C" {
CharacterKind *fn_8008e79c(CharacterKind *);
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
void *fn_80268b30(int size, const char *file, const char *prefix, int line, int);
Skeleton *fn_8003b85c(void *, int type, char *path);
extern char D_80318280[][64];    /* model directory of each type, such as "DATA\\CHR_MDLS\\MINOTAUR\\" */
extern char D_803197c0[][64];    /* model name of each type, such as "MINO" */
extern char D_8031af98[];        /* "character_variations_ps2.cpp" */
void *fn_8009799c(void *);    /* loads the shared textures ENV.TM2 and STONE once */
LodMeshes *fn_8020e104(void *);
void fn_8020daf8(LodMeshes *, char *path, int);
void fn_8020e388(TextureFile *, char *path);
extern KindTable D_8031b578;
extern u8 sda_m72f3;    /* set once the counts are cleared */
}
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

/* The existing static layout follows the base 8038b178 in r31 at 80093b24, 80093db0 and 800943d8.
   The counts, texture pointers and mesh pointers start at +0x4c, +0xa4 and +0x1f8. */
static char spad[0x4c];
static u8 useCount[CT_DEFAULTS];
static TextureFile *textures[CT_DEFAULTS];
static LodMeshes *meshes[CT_DEFAULTS];
void *use_spad(int i) { if (i == 0) return spad; if (i == 1) return useCount; if (i == 2) return textures; return meshes; }
struct Kind_8031B578 : CharacterKind {
    int x54;
    CharacterList list;
    int type;
    int colour;
    Kind_8031B578(int newType, int newColour);
};
Kind_8031B578::Kind_8031B578(int newType, int newColour) {
    char path[0x100];
    void *p;
    fn_8008e79c(this);
    fn_8009799c(&x54);
    SetTables(D_8031b578);
    x54 = 0;
    list.last = 0;
    list.first = 0;
    list.count = 0;
    if (!sda_m72f3) {
        for (int i = 0; i < CT_DEFAULTS; i++) useCount[i] = 0;
        sda_m72f3 = 1;
    }
    type = newType;
    if (newType == CT_GIGANTES_WARRIOR || newType == CT_GIGANTES_BOSS || newType == CT_GIGANTES_PET) {
        size[0] = 1.0f;
        size[1] = 3.3f;
        size[2] = 1.5f;
    }
    x4c = 1;
    strcpy(path, D_80318280[newType]);
    strcat(path, D_803197c0[newType]);
    strcat(path, "2.CAS");
    p = fn_80268b30(sizeof(Skeleton), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = fn_8003b85c(p, newType, path);
    skeletons[0] = (Skeleton *)p;
    if (!useCount[type]) {
        strcpy(path, D_80318280[newType]);
        strcat(path, D_803197c0[newType]);
        p = fn_80268b30(sizeof(LodMeshes), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (p) p = fn_8020e104(p);
        meshes[type] = (LodMeshes *)p;
        fn_8020daf8(meshes[type], path, 0);
        strcpy(path, D_80318280[newType]);
        strcat(path, D_803197c0[newType]);
        TextureFile *t = (TextureFile *)fn_80268b30(sizeof(TextureFile), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (t) {
            t->file = 0;
            t->buffer = 0;
        }
        textures[type] = t;
        fn_8020e388(textures[type], path);
    }
    useCount[type]++;
    colour = newColour;
}
