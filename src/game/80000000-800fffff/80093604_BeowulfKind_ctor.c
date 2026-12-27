/* 80093604 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BeowulfKind_ctor */
#include "match/character_kind.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef struct { int a, b; } P2;
extern char D_80316cc4[], D_80316cd0[];
extern Mtx44 D_8034c0fc;
extern s8 sda_m7939;
extern char D_80318280[];
extern char D_80359ce0[];
extern void __ct__13CharacterMeshFv(SkinMesh *);
extern void CharacterMesh_Load(SkinMesh *, char *, int);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void __ct__8FileNameFiPCc(void *, int, char *);
extern P2 *Table_get_word(void *, int);
/* the unit's string pool, in DOL order from 0x802f4320 (the header tables, the operator names, then the texture names used by the constructors in this file) */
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
"spear\\variation_2\\",
"shield\\variation_2\\",
"sword\\variation_2\\"
};
extern char __vt__11BeowulfKind[];
const ModelChoice D_802f40e0 = { 0, 1, 200, 0, "", 1, 0 };
extern void __ct__19SingleCharacterKindFiii(SingleCharacterKind *, int, int, int);
BeowulfKind *BeowulfKind_ctor(BeowulfKind *o) {
    struct { int w[0x46]; } tmp;
    ModelChoice choice;
    char sbuf[0x80];
    __ct__19SingleCharacterKindFiii(&o->single, 0x35, 10, 0);
    SetVtable(&o->single.base, __vt__11BeowulfKind);
    o->axe.on = 0;
    __ct__13CharacterMeshFv(&o->axe.standard);
    __ct__13CharacterMeshFv(&o->axe.shiney);
    __ct__13CharacterMeshFv(&o->axe.metallic);
    __ct__13CharacterMeshFv(&o->axe.second);
    __ct__13CharacterMeshFv(&o->axe.shadow);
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
    __ct__8FileNameFiPCc(tmp.w, 0, D_80318280);
    choice = D_802f40e0;
    strcpy(choice.path, D_80318280);
    strcat(choice.path, "axe\\variation_1\\");
    if (choice.standard) {
        strcpy(sbuf, choice.path);
        strcat(sbuf, "standard");
        CharacterMesh_Load(&o->axe.standard, sbuf, 0);
        o->axe.on = 1;
    }
    if (choice.second) {
        strcpy(sbuf, choice.path);
        strcat(sbuf, "standard");
        CharacterMesh_Load(&o->axe.second, sbuf, 0);
        o->axe.on = 1;
    }
    if (choice.shiney) {
        o->axe.gloss = choice.shiney;
        strcpy(sbuf, choice.path);
        strcat(sbuf, "shiney");
        CharacterMesh_Load(&o->axe.shiney, sbuf, 1);
        o->axe.on = 1;
    }
    if (choice.metallic) {
        strcpy(sbuf, choice.path);
        strcat(sbuf, "metallic");
        CharacterMesh_Load(&o->axe.metallic, sbuf, 0);
        o->axe.on = 1;
    }
    if (choice.shadow && o->axe.on) {
        strcpy(sbuf, choice.path);
        strcat(sbuf, "shadow");
        CharacterMesh_Load(&o->axe.shadow, sbuf, 0);
    }
    {
        P2 *r = Table_get_word(D_80359ce0 + 0x18, 0x27);
        o->item.value = r->a;
        o->item.list = r->b;
    }
    o->item.x10 = 1;
    o->show_item = 0;
    return o;
}
