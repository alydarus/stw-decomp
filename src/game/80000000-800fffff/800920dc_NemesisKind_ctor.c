/* 800920dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func NemesisKind_ctor */
#include "match/character_kind.h"
#include "match/skeleton.h"
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef struct { int a, b; } P2;
extern char __vt__11NemesisKind[];
extern char D_80316cc4[], D_80316cd0[];
extern Mtx44 D_8034c0fc;
extern s8 sda_m7939;
extern char D_80318280[];
extern char D_803197c0[];
extern char D_8031af98[];
const ModelChoice D_802f3fd8 = { 0, 1, 200, 0, "", 1, 0 };
extern char D_80359ce0[];
extern void __ct__13CharacterKindFv(CharacterKind *);
extern void SharedTextures_ctor(void *);
extern void __ct__13CharacterMeshFv(SkinMesh *);
extern void CharacterMesh_Load(SkinMesh *, char *, int);
extern void CharacterTexture_Load(void *, char *);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void *Memory_Alloc(int, char *, char *, int, int);
extern void *__ct__8SkeletonFiPc(void *, int, char *);
extern void __ct__8FileNameFiPCc(void *, int, char *);
extern P2 *Table_get_word(void *, int);
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"<",
">",
"=",
"<=",
">=",
"!=",
"+",
"-",
"*",
"/",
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
"spear\\variation_2\\"
};

NemesisKind *NemesisKind_ctor(NemesisKind *o) {
    struct { int w[0x46]; } tmp;
    ModelChoice choice;
    char buf[0x100];
    char sbuf[0x80];
    char *suffix;
    void *p;
    __ct__13CharacterKindFv(&o->base);
    SharedTextures_ctor(&o->textures);
    SetVtable(&o->base, __vt__11NemesisKind);
    o->textures.file = 0;
    o->textures.buffer = 0;
    __ct__13CharacterMeshFv(&o->standard);
    __ct__13CharacterMeshFv(&o->shiney);
    __ct__13CharacterMeshFv(&o->third_mesh);
    o->spear.on = 0;
    __ct__13CharacterMeshFv(&o->spear.standard);
    __ct__13CharacterMeshFv(&o->spear.shiney);
    __ct__13CharacterMeshFv(&o->spear.metallic);
    __ct__13CharacterMeshFv(&o->spear.second);
    __ct__13CharacterMeshFv(&o->spear.shadow);
    o->item.vtable = D_80316cc4;
    o->item.value = 0;
    o->item.vtable = D_80316cd0;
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
    o->item.matrix = D_8034c0fc;
    o->item.x10 = 0;
    o->item.colour.r = 0xff;
    o->item.colour.g = 0xff;
    o->item.colour.b = 0xff;
    o->item.colour.a = 0xff;
    o->character = 0;
    o->type = 0x38;
    strcpy(buf, D_80318280 + (o->type << 6));
    suffix = D_803197c0 + 0xe00;
    strcat(buf, suffix);
    strcat(buf, ".cas");
    p = Memory_Alloc(sizeof(struct Skeleton), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = __ct__8SkeletonFiPc(p, o->type, buf);
    o->base.skeletons[0] = p;
    strcpy(buf, D_80318280 + (o->type << 6));
    strcat(buf, suffix);
    CharacterMesh_Load(&o->standard, buf, 0);
    strcpy(buf, D_80318280 + (o->type << 6));
    strcat(buf, "shiney");
    CharacterMesh_Load(&o->shiney, buf, 1);
    strcpy(buf, D_80318280 + (o->type << 6));
    strcat(buf, suffix);
    CharacterTexture_Load(&o->textures, buf);
    __ct__8FileNameFiPCc(tmp.w, 0, D_80318280);
    choice = D_802f3fd8;
    strcpy(choice.path, D_80318280);
    strcat(choice.path, "spear\\variation_2\\");
    if (choice.standard) {
        strcpy(sbuf, choice.path);
        strcat(sbuf, "standard");
        CharacterMesh_Load(&o->spear.standard, sbuf, 0);
        o->spear.on = 1;
    }
    if (choice.second) {
        strcpy(sbuf, choice.path);
        strcat(sbuf, "standard");
        CharacterMesh_Load(&o->spear.second, sbuf, 0);
        o->spear.on = 1;
    }
    if (choice.shiney) {
        o->spear.gloss = choice.shiney;
        strcpy(sbuf, choice.path);
        strcat(sbuf, "shiney");
        CharacterMesh_Load(&o->spear.shiney, sbuf, 1);
        o->spear.on = 1;
    }
    if (choice.metallic) {
        strcpy(sbuf, choice.path);
        strcat(sbuf, "metallic");
        CharacterMesh_Load(&o->spear.metallic, sbuf, 0);
        o->spear.on = 1;
    }
    if (choice.shadow && o->spear.on) {
        strcpy(sbuf, choice.path);
        strcat(sbuf, "shadow");
        CharacterMesh_Load(&o->spear.shadow, sbuf, 0);
    }
    o->show_item = 0;
    {
        P2 *r = Table_get_word(D_80359ce0 + 0x18, 0x25);
        o->item.value = r->a;
        o->item.list = r->b;
    }
    o->item.x10 = 1;
    return o;
}
