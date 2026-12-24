/* __ct__8AresKindFv @ 80096ca4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__8AresKindFv */
/* Name (gama20000, PR 180): 8005b868 selects this constructor for CT_ARES (52); it installs the class table 8031b238. */
#include "match/character_kind.h"
#include "match/skeleton.h"
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef struct { int a, b; } P2;
extern char D_8031b238[];
extern char D_80316cc4[], D_80316cd0[];
extern Mtx44 D_8034c0fc;
extern s8 sda_m7939;
extern char D_80318280[];
extern char D_8031af98[];
extern char D_80359ce0[];
extern f32 sda2_m6cb8, sda2_m6c90, sda2_m6ca8;
extern void __ct__13CharacterKindFv(CharacterKind *);
extern void SharedTextures_ctor(void *);
extern void __ct__13CharacterMeshFv(SkinMesh *);
extern void CharacterMesh_Load(SkinMesh *, char *, int);
extern void CharacterTexture_Load(void *, char *);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void *Memory_Alloc(int, char *, char *, int, int);
extern void *__ct__8SkeletonFiPc(void *, int, char *);
extern P2 *Table_get_word(void *, int);
extern void Ares_Create(void);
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
AresKind *__ct__8AresKindFv(AresKind *o) {
    char buf[0x100];
    void *p;
    int i;
    __ct__13CharacterKindFv(&o->base);
    SharedTextures_ctor(&o->body);
    SetVtable(&o->base, D_8031b238);
    o->body.file = 0;
    o->body.buffer = 0;
    o->extras.file = 0;
    o->extras.buffer = 0;
    __ct__13CharacterMeshFv(&o->body_standard);
    __ct__13CharacterMeshFv(&o->extras_standard);
    __ct__13CharacterMeshFv(&o->body_shiney);
    __ct__13CharacterMeshFv(&o->extras_shiney);
    __ct__13CharacterMeshFv(&o->shadow);
    o->glow.vtable = D_80316cc4;
    o->glow.value = 0;
    o->glow.vtable = D_80316cd0;
    if (!sda_m7939) {
        D_8034c0fc.m[0][0] = 1.0f;
        D_8034c0fc.m[0][1] = 0.0f;
        D_8034c0fc.m[0][2] = 0.0f;
        D_8034c0fc.m[0][3] = 0.0f;
        D_8034c0fc.m[1][0] = 0.0f;
        D_8034c0fc.m[1][1] = 1.0f;
        D_8034c0fc.m[1][2] = 0.0f;
        D_8034c0fc.m[1][3] = 0.0f;
        D_8034c0fc.m[2][0] = 0.0f;
        D_8034c0fc.m[2][1] = 0.0f;
        D_8034c0fc.m[2][2] = 1.0f;
        D_8034c0fc.m[2][3] = 0.0f;
        D_8034c0fc.m[3][0] = 0.0f;
        D_8034c0fc.m[3][1] = 0.0f;
        D_8034c0fc.m[3][2] = 0.0f;
        D_8034c0fc.m[3][3] = 1.0f;
        sda_m7939 = 1;
    }
    o->glow.matrix = D_8034c0fc;
    o->glow.x10 = 0;
    o->glow.colour.r = 0xff;
    o->glow.colour.g = 0xff;
    o->glow.colour.b = 0xff;
    o->glow.colour.a = 0xff;
    o->count = 0;
    for (i = 0; i < 5; i++) o->characters[i] = 0;
    o->type = 0x34;
    o->base.size[0] = 0.6f;
    o->base.size[1] = 4.0f;
    o->base.size[2] = 1.5f;
    strcpy(buf, D_80318280 + (o->type << 6));
    strcat(buf, "body_standard.CAS");
    p = Memory_Alloc(sizeof(struct Skeleton), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = __ct__8SkeletonFiPc(p, o->type, buf);
    o->base.skeletons[0] = p;
    strcpy(buf, D_80318280 + (o->type << 6));
    strcat(buf, "body_standard");
    CharacterMesh_Load(&o->body_standard, buf, 0);
    strcpy(buf, D_80318280 + (o->type << 6));
    strcat(buf, "body_shiney");
    CharacterMesh_Load(&o->body_shiney, buf, 2);
    strcpy(buf, D_80318280 + (o->type << 6));
    strcat(buf, "extras_standard");
    CharacterMesh_Load(&o->extras_standard, buf, 0);
    strcpy(buf, D_80318280 + (o->type << 6));
    strcat(buf, "extras_shiney");
    CharacterMesh_Load(&o->extras_shiney, buf, 2);
    strcpy(buf, D_80318280 + (o->type << 6));
    strcat(buf, "body");
    CharacterTexture_Load(&o->body, buf);
    strcpy(buf, D_80318280 + (o->type << 6));
    strcat(buf, "extras");
    CharacterTexture_Load(&o->extras, buf);
    strcpy(buf, D_80318280 + (o->type << 6));
    strcat(buf, "shadow");
    CharacterMesh_Load(&o->shadow, buf, 0);
    o->glow_on = 0;
    {
        P2 *r = Table_get_word(D_80359ce0 + 0x18, 0x2d);
        o->glow.value = r->a;
        o->glow.list = r->b;
    }
    o->glow.x10 = 1;
    Ares_Create();
    return o;
}
