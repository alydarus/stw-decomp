/* __ct__9TalosKindFii @ 80097504  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Constructor that installs the vtable 0x8031B1D0. The factory 8005b5ac calls it for type 76 only (CT_TALOS in
   game_enums.h). character, type, group: 80097768 and 8009781c; mesh, texture: 8009744c draws them. The members of
   Materials are the keys that 8008ea34 reads into them ("mutiweighted", "standard", "shiney", "metallic"). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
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
static const char *earlierText[30] = {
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
struct TextureRef;
struct Texture {
    int x0, x4;
    TextureRef *ref;
    Texture();    /* 0x80098998 */
    ~Texture();    /* 0x800988c0 */
    void Load(const char *file);    /* 0x8020e388 */
};
struct Mesh {
    char p0[0x218];
    Mesh();    /* 0x8020c7f8 */
    ~Mesh();    /* 0x8020d9e8 */
    void Load(const char *file, int);    /* 0x8020c844 */
};
/* empty base: its constructor 0x8009799c loads the shared textures ENV.TM2 and STONE once, its destructor 0x80097ac0 frees them */
struct Base_8009799c {
    Base_8009799c();
    ~Base_8009799c();
};
struct Materials {
    u8 mutiweighted, standard, shiney, metallic;
    char name[0x101];
    u8 x105;
};
struct FileName {
    char name[0x110];
    FileName(int keep, const char *from);    /* 0x8008ed04 */
    void Read(Materials *);    /* 0x8008ea34 */
};
struct TalosKind : CharacterKind, Base_8009799c {    /* vtable 0x8031B1D0 */
    Character *character;    /* only one at a time */
    int type;
    Mesh mesh[2];
    Mesh x48c;
    Texture texture[2];
    int group;
    Materials materials;
    TalosKind(int type, int group);
    virtual ~TalosKind();    /* 0x8009786c */
};
TalosKind::TalosKind(int newType, int newGroup) {
    char file[0x100];
    character = 0;
    type = newType;
    strcpy(file, D_80318280[newType]);
    strcat(file, D_803197c0[newType]);
    strcat(file, "1.CAS");
    model[0] = new Skeleton(newType, file);
    strcpy(file, D_80318280[newType]);
    strcat(file, D_803197c0[newType]);
    strcat(file, "1");
    mesh[0].Load(file, 0);
    strcpy(file, D_80318280[newType]);
    strcat(file, D_803197c0[newType]);
    strcat(file, "2");
    mesh[1].Load(file, 0);
    strcpy(file, D_80318280[newType]);
    strcat(file, D_803197c0[newType]);
    strcat(file, "1");
    texture[0].Load(file);
    strcpy(file, D_80318280[newType]);
    strcat(file, D_803197c0[newType]);
    strcat(file, "2");
    texture[1].Load(file);
    FileName folder(newType, D_80318280[newType]);
    strcpy(materials.name, D_80318280[newType]);
    folder.Read(&materials);
    group = newGroup;
}
