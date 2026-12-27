/* 800910f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__4BodyFv */
//CPP
#include "match/ctx.h"

/* Constructor of a costume body: loads its animations, then the textures of the whole body and of its eight parts.
   Evidence: the Xbox twin 0x37290 calls one member per group of textures (0x30ae0 for the whole body, 0x33380 in the loop
   for each part, both with the Choice by address); GC has them inlined, each with its own 0x80-byte name buffer.
   The part array goes to the compiler's array helper 802c3060 with constructor 800989a8 and destructor 80098908, both
   exact, whose sources show the texture class with constructor 8020c7f8 and destructor 8020d9e8.
   The row of D_80318280 is an enum-typed local: the DOL keeps li r0,0 / slwi r4,r0,6 (0x800911a0) apart from the zero it
   stores, as in the exact 80091ca4 and 80096960. Grey: the table pointers (0x8031b098) are stored by hand because the
   classes behind them are not known, as in the exact base constructor 8008e79c; enumerator name is a guess. */
typedef unsigned char u8;
typedef unsigned int u32;
/* which body a costume table row belongs to; the first row of D_80318280 is the one loaded here */
enum BodyKind { BODY_FIRST };
/* the files chosen for one part of the outfit */
struct Choice { u8 x0, standard, shiney, metallic; char path[0x100]; u8 shadow, second; };
struct CharacterMesh;
struct Outfit { char p[0x110]; };
struct TextureFile { int x0, x4, x8; TextureFile() : x0(0), x4(0) {} };
struct Skeleton { char p0[0x67c]; Skeleton(int id, char *file); };    /* 0x8003b85c */
extern "C" {
extern char __vt__14TheSpartanKind[];
extern char D_80318280[][64];
char D_8031af98[] = "character_variations_ps2.cpp";
u8 sda_m7304;
void *sda_m730c;
void *sda_m7308;
TextureFile *sda_m7310;
void __ct__13CharacterKindFv(void *);
void SharedTextures_ctor(void *);
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
void *Memory_Alloc(int, char *, const char *, int, int);
void CharacterMesh_Load(CharacterMesh *, char *, int);
void CharacterTexture_Load(void *, char *);
void __ct__8FileNameFiPCc(Outfit *, int, char *);
u8 FileName_LoadPart(Outfit *, int, int, Choice *);
void ItemList_Init(void *, Outfit *);
void MorphTargets_Load(void *, char *);
void CharacterMesh_LoadShadow(void *, char *);
}
struct CharacterMesh {
    char p[0x218];
    CharacterMesh();     /* 0x8020c7f8 */
    ~CharacterMesh();    /* 0x8020d9e8 */
};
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

/* text used by the function that comes before this one in the file, in pool order from 0x802f44a9 */
static const char *earlierText[4] = { "standard", "shiney", "metallic", "shadow" };
/* the memory version of new; its file and line come from the shared prefix header (arguments at 0x80091210) */
inline void *operator new(unsigned long size) { return Memory_Alloc(size, D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4); }
/* the textures of one part of the outfit */
struct ModelSet {
    ModelSet();     /* 0x800989a8 */
    ~ModelSet();    /* 0x80098908 */
    u8 on;
    char p1[3];
    CharacterMesh standard, shiney, metallic, second;
    u8 gloss;
    char p865[3];
    CharacterMesh shadow;
    void Load(const Choice &c) {
        char name[0x80];
        if (c.standard) {
            strcpy(name, c.path);
            strcat(name, "standard");
            CharacterMesh_Load(&standard, name, 0);
            on = 1;
        }
        if (c.second) {
            strcpy(name, c.path);
            strcat(name, "standard");
            CharacterMesh_Load(&second, name, 0);
            on = 1;
        }
        if (c.shiney) {
            gloss = c.shiney;
            strcpy(name, c.path);
            strcat(name, "shiney");
            CharacterMesh_Load(&shiney, name, 1);
            on = 1;
        }
        if (c.metallic) {
            strcpy(name, c.path);
            strcat(name, "metallic");
            CharacterMesh_Load(&metallic, name, 0);
            on = 1;
        }
        if (c.shadow && on) {
            strcpy(name, c.path);
            strcat(name, "shadow");
            CharacterMesh_LoadShadow(&shadow, name);
        }
    }
};
/* the textures of the whole body */
struct Skin {
    CharacterMesh standard, shiney;
    u8 gloss;
    char p431[3];
    void Load(const Choice &c) {
        char name[0x80];
        if (c.standard) {
            strcpy(name, c.path);
            strcat(name, "standard");
            CharacterMesh_Load(&standard, name, 0);
        }
        if (c.shiney) {
            gloss = c.shiney;
            strcpy(name, c.path);
            strcat(name, "shiney");
            CharacterMesh_Load(&shiney, name, 1);
        }
    }
};
struct BodyBase {
    Skeleton *anim[4];
    char p10[0x28 - 0x10];
    u8 x28;
    char p29[3];
    char *x2c, *x30, *x34, *x38, *x3c;
    float x40, x44, x48;
    char p4c[4];
    char *x50;
    BodyBase() {
        __ct__13CharacterKindFv(this);
        SharedTextures_ctor(this + 1);
        x50 = __vt__14TheSpartanKind;
        x2c = __vt__14TheSpartanKind + 8;
        x30 = __vt__14TheSpartanKind + 0x14;
        x34 = __vt__14TheSpartanKind + 0x20;
        x38 = __vt__14TheSpartanKind + 0x2c;
        x3c = __vt__14TheSpartanKind + 0x38;
    }
};
struct ItemList { int x0; ItemList(); };    /* 0x8009171c */
struct Faces { int a, b, c; Faces() : a(0), b(0), c(0) {} };
struct Files { int a, b; Files() : a(0), b(0) {} };
struct Body : BodyBase {
    ModelSet part[8];
    int x5454;
    Files files;
    char p5460[4];
    int x5464;
    Skin skin;
    Faces faces;
    ItemList items;
    Body();
};
Body::Body() {
    Outfit outfit;
    Choice choice;
    char name[0x100];
    char *row;
    sda_m7304 = 0;
    sda_m730c = 0;
    sda_m7308 = 0;
    x40 = 0.6f;
    x44 = 1.86f;
    x48 = 0.6f;
    x5454 = 0;
    x5464 = 0;
    BodyKind kind = BODY_FIRST;
    row = D_80318280[kind];
    strcpy(name, row);
    strcat(name, "body\\");
    strcat(name, "BONES.CAS");
    anim[0] = new Skeleton(0x50, name);
    anim[1] = new Skeleton(0x52, name);
    anim[2] = new Skeleton(0x53, name);
    anim[3] = new Skeleton(0x54, name);
    x28 = 4;
    __ct__8FileNameFiPCc(&outfit, 0, row);
    FileName_LoadPart(&outfit, 0, 8, &choice);
    skin.Load(choice);
    strcpy(name, choice.path);
    strcat(name, "TEXTURE");
    CharacterTexture_Load(&files, name);
    sda_m7310 = new TextureFile;
    strcpy(name, choice.path);
    strcat(name, "TEXTURE_EXTRAS");
    CharacterTexture_Load(sda_m7310, name);
    strcpy(name, choice.path);
    strcat(name, "face");
    MorphTargets_Load(&faces, name);
    for (u32 i = 0; i < 8; i++) {
        if (FileName_LoadPart(&outfit, 0, i, &choice)) part[i].Load(choice);
    }
    ItemList_Init(&items, &outfit);
}
