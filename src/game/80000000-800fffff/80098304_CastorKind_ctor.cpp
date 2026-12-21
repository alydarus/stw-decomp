/* __ct__10CastorKindFiii @ 80098304  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Factory call 8005bb20 passes type, group and a third integer in r4-r6. The inlined base does not read r6.
   Constructor that installs the vtable 0x8031B100, with the one of its base class (0x8031B168, also out of line at
   80097b68) inlined. The factory 8005b5ac calls it for type 14 only (CT_CASTOR in game_enums.h; its model folder in the
   table at 0x80318280 is "DATA\CHR_MDLS\CASTOR\"). The extra meshes are the files "spear0" to "spear2". */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
typedef unsigned int u32;
#include "include/game_enums.h"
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
static const char *earlierText[36] = {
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
    ".CAS",
    "%sTYPE%d",
    "wings",
    "body_standard.CAS",
    "body_standard",
    "body_shiney",
    "extras_standard",
    "extras_shiney",
    "body",
    "extras",
    "1.CAS",
    "1",
    "2",
    "DATA\\GENERIC_GRAPHICS\\TEXTURES\\",
    "ENV.TM2",
    "DATA\\CHR_MDLS\\STONE\\STONE",
    "spear0",
    "spear1",
    "spear2",
};
extern "C" {
extern char D_8031af98[];    /* name of this file */
extern char D_80318280[][64];    /* model folder of each type, "DATA\CHR_MDLS\..." */
extern char D_803197c0[][64];    /* model file name of each type */
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
void *fn_80268b30(int, const char *, const char *, int, int);
}
inline void *operator new(unsigned long size) { return fn_80268b30(size, D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4); }
struct Character;
struct ModelTable { void *model[10]; u8 x28; };
struct Interface1 { virtual void a(); };
struct Interface2 { virtual void a(); };
struct Interface3 { virtual void a(); };
struct Interface4 { virtual void a(); };
struct Interface5 { virtual void a(); };
/* constructor 0x8008e79c: the model table, five interface tables at +0x2c .. +0x3c, its own table at +0x50 */
struct CharacterKind : ModelTable, Interface1, Interface2, Interface3, Interface4, Interface5 {
    f32 size[3];
    u8 x4c, x4d;
    CharacterKind();    /* 0x8008e79c */
    virtual ~CharacterKind();
};
struct Skeleton {
    char p0[0x67c];
    Skeleton(int type, const char *file);    /* 0x8003b85c */
};
struct TextureSet { int users; };
struct TextureRef {
    TextureSet *set;
    int index;
    TextureRef(TextureSet *s) : set(s), index(0) {}
};
struct Texture {
    int x0, x4;
    TextureRef *ref;
    Texture() : x0(0), x4(0) {}
    void Load(const char *file);    /* 0x8020e388 */
};
extern "C" {
extern u8 sda_m72db;    /* the shared textures are loaded */
extern TextureRef *sda_m72d4;
extern Texture *sda_m72d8;
void fn_80084964(const char *file, TextureSet **);
}
/* empty base, also out of line at 0x8009799c: loads the shared textures once */
struct Base_8009799c {
    Base_8009799c() {
        if (!sda_m72db) {
            char path[0x100];
            TextureSet *set;
            strcpy(path, "DATA\\GENERIC_GRAPHICS\\TEXTURES\\");
            strcat(path, "ENV.TM2");
            set = 0;
            fn_80084964(path, &set);
            set->users++;
            sda_m72d4 = new TextureRef(set);
            strcpy(path, "DATA\\CHR_MDLS\\STONE\\STONE");
            sda_m72d8 = new Texture;
            sda_m72d8->Load(path);
            sda_m72db = 1;
        }
    }
    ~Base_8009799c();    /* 0x80097ac0 */
};
struct Display {
    char p0[0xee4];
    Display();    /* 0x8020e104 */
    void Load(const char *file, int few);    /* 0x8020daf8 */
};
struct MorphTargets {
    void *file;
    int x4;
    u32 count;
    MorphTargets() : file(0), x4(0), count(0) {}
    void Load(const char *file);    /* 0x802731e8 */
};
struct Mesh {
    char p0[0x218];
    Mesh();    /* 0x8020c7f8 */
    ~Mesh();    /* 0x8020d9e8 */
    void Load(const char *file, int);    /* 0x8020c844 */
};
struct Kind_8031B168 : CharacterKind, Base_8009799c {    /* vtable 0x8031B168 */
    Display display;
    Texture texture;
    int type;
    int group;
    MorphTargets face;
    Character *character;    /* only one at a time */
    Kind_8031B168(int type, int group, int);
    virtual ~Kind_8031B168();    /* 0x80097df8 */
};
inline Kind_8031B168::Kind_8031B168(int newType, int newGroup, int) {
    char file[0x100];
    character = 0;
    type = newType;
    strcpy(file, D_80318280[newType]);
    strcat(file, D_803197c0[newType]);
    strcat(file, ".CAS");
    model[0] = new Skeleton(newType, file);
    strcpy(file, D_80318280[newType]);
    strcat(file, D_803197c0[newType]);
    display.Load(file, 1);
    strcpy(file, D_80318280[newType]);
    strcat(file, D_803197c0[newType]);
    texture.Load(file);
    group = newGroup;
    strcpy(file, D_80318280[newType]);
    strcat(file, "face");
    face.Load(file);
}
struct CastorKind : Kind_8031B168 {    /* vtable 0x8031B100 */
    Mesh spear[3];
    CastorKind(int type, int group, int);
    virtual ~CastorKind();    /* 0x8009868c */
};
CastorKind::CastorKind(int newType, int newGroup, int arg3) : Kind_8031B168(newType, newGroup, arg3) {
    char file[0x100];
    strcpy(file, D_80318280[CT_CASTOR]);
    strcat(file, "spear0");
    spear[0].Load(file, 0);
    strcpy(file, D_80318280[CT_CASTOR]);
    strcat(file, "spear1");
    spear[1].Load(file, 0);
    strcpy(file, D_80318280[CT_CASTOR]);
    strcat(file, "spear2");
    spear[2].Load(file, 0);
}
