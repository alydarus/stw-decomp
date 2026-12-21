/* __ct__18DummyCollisionKindFii @ 80094f78  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Constructor: 8005b5ac allocates 0x280 bytes and calls it for types 63 and 72, the CT_DUMMY_COLLISION* types (game_enums.h); it stores the tables
   of vtable 0x8031b440. strcpy, strcat: 802cd314, 802cd2a4. skeletons: 0x67c bytes from 8003b85c, freed by the Skeleton
   destructor 8003ba70. size: handed to 8004423c by Add. drawAsStone: see Draw 80095328.
   x26c takes the last argument of 8005b5ac; nothing read so far says what it means. */
//CPP
#include "match/ctx.h"
/* 0x68 bytes: five interface tables of one slot each, then the slots of the class itself */
struct InterfaceTable { int head[2]; void *slot; };
struct KindTable { int head[2]; InterfaceTable interfaces[5]; void *slots[9]; };
struct Character;
struct CharacterList { Character *first, *last; int count; };
struct SkinnedMesh { char p0[0x218]; };    /* a .sam file */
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
void fn_8020c7f8(SkinnedMesh *);
/* The caller also sets r5 before 8020c844 (8009566c and 800956f0 for mesh and shineyMesh). */
void fn_8020c844(SkinnedMesh *, char *path, int);
extern KindTable D_8031b440;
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
static const char *earlierText[11] = {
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
};

struct DummyCollisionKind : CharacterKind {
    SkinnedMesh mesh;
    int x26c;
    CharacterList list;
    int type;
    DummyCollisionKind(int newType, int a);
};
DummyCollisionKind::DummyCollisionKind(int newType, int a) {
    char path[0x100];
    void *p;
    fn_8008e79c(this);
    SetTables(D_8031b440);
    fn_8020c7f8(&mesh);
    x26c = a;
    list.last = 0;
    list.first = 0;
    list.count = 0;
    type = newType;
    strcpy(path, D_80318280[newType]);
    strcat(path, D_803197c0[newType]);
    strcat(path, ".cas");
    p = fn_80268b30(sizeof(Skeleton), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = fn_8003b85c(p, newType, path);
    skeletons[0] = (Skeleton *)p;
    strcpy(path, D_80318280[newType]);
    strcat(path, D_803197c0[newType]);
    fn_8020c844(&mesh, path, 0);
    size[0] = 1.84f;
    size[1] = 3.68f;
    size[2] = 2.5f;
}
