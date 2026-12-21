/* __ct__8AresKindFv @ 80096ca4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Constructor that installs the vtable 0x8031B238. The factory 8005b5ac calls it for type 52 only (CT_ARES in game_enums.h;
   the model folder of type 52 in the table at 0x80318280 is "DATA\CHR_MDLS\MARS\").
   The textures and meshes are named by the files loaded into them. character, count: 80097238 and 80097310; glow (the
   class of the object at +0xb00, vtables 0x80316cc4 and 0x80316cd0): named as in 80288378; glow_on: 80096960 adds the glow
   to the draw list only while it is set. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
typedef signed char s8;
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
static const char *earlierText[27] = {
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
};
extern "C" {
extern char D_8031af98[];    /* name of this file */
extern char D_80318280[][64];    /* model folder of each type, "DATA\CHR_MDLS\..." */
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
void *fn_80268b30(int, const char *, const char *, int, int);
}
extern "C" void fn_802582cc(void);
inline void *operator new(unsigned long size) { return fn_80268b30(size, D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4); }
struct Character;
struct Matrix { f32 m[4][4]; };
extern "C" Matrix D_8034c0fc;    /* the identity matrix, made on first use */
extern "C" s8 sda_m7939;
struct ListKey { int value, list; };
struct Table { ListKey &Get(int i); };    /* 0x80062af0 */
extern "C" struct { char p0[0x18]; Table x18; } D_80359ce0;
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
    Texture() : x0(0), x4(0) {}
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
struct Node_80316cc4 {
    ListKey key;
    Node_80316cc4() { key.value = 0; }
    virtual ~Node_80316cc4();
};
struct Rgba { u8 r, g, b, a; };
struct Glow : Node_80316cc4 {    /* vtable 0x80316cd0 */
    Rgba col;
    u8 x10;
    Matrix m;
    Glow() {
        if (!sda_m7939) {
            D_8034c0fc.m[0][0] = 1.0f; D_8034c0fc.m[0][1] = 0.0f; D_8034c0fc.m[0][2] = 0.0f; D_8034c0fc.m[0][3] = 0.0f;
            D_8034c0fc.m[1][0] = 0.0f; D_8034c0fc.m[1][1] = 1.0f; D_8034c0fc.m[1][2] = 0.0f; D_8034c0fc.m[1][3] = 0.0f;
            D_8034c0fc.m[2][0] = 0.0f; D_8034c0fc.m[2][1] = 0.0f; D_8034c0fc.m[2][2] = 1.0f; D_8034c0fc.m[2][3] = 0.0f;
            D_8034c0fc.m[3][0] = 0.0f; D_8034c0fc.m[3][1] = 0.0f; D_8034c0fc.m[3][2] = 0.0f; D_8034c0fc.m[3][3] = 1.0f;
            sda_m7939 = 1;
        }
        m = D_8034c0fc;
        x10 = 0;
        col.r = 255;
        col.g = 255;
        col.b = 255;
        col.a = 255;
    }
    virtual ~Glow();
};
struct AresKind : CharacterKind, Base_8009799c {    /* vtable 0x8031B238 */
    Texture body, extras;
    Mesh body_standard, extras_standard, body_shiney, extras_shiney, shadow;
    Character *character[5];
    int type;
    u8 count;
    u8 glow_on;
    Glow glow;
    AresKind();
    virtual ~AresKind();    /* 0x800970b4 */
};
AresKind::AresKind() {
    char file[0x100];
    count = 0;
    for (int i = 0; i < 5; i++) character[i] = 0;
    type = CT_ARES;
    size[0] = 0.6f;
    size[1] = 4.0f;
    size[2] = 1.5f;
    strcpy(file, D_80318280[type]);
    strcat(file, "body_standard.CAS");
    model[0] = new Skeleton(type, file);
    strcpy(file, D_80318280[type]);
    strcat(file, "body_standard");
    body_standard.Load(file, 0);
    strcpy(file, D_80318280[type]);
    strcat(file, "body_shiney");
    body_shiney.Load(file, 2);
    strcpy(file, D_80318280[type]);
    strcat(file, "extras_standard");
    extras_standard.Load(file, 0);
    strcpy(file, D_80318280[type]);
    strcat(file, "extras_shiney");
    extras_shiney.Load(file, 2);
    strcpy(file, D_80318280[type]);
    strcat(file, "body");
    body.Load(file);
    strcpy(file, D_80318280[type]);
    strcat(file, "extras");
    extras.Load(file);
    strcpy(file, D_80318280[type]);
    strcat(file, "shadow");
    shadow.Load(file, 0);
    glow_on = 0;
    glow.key = D_80359ce0.x18.Get(0x2d);
    glow.x10 = 1;
    fn_802582cc();
}
