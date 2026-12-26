/* 80092bc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CrassusKind_ctor */
#include "match/character_kind.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { int a, b; } I2;
extern char __vt__11CrassusKind[];
extern char D_80316cc4[];
extern char D_80316cd0[];
extern char D_80318280[];
extern char D_80359ce0[];
extern Mtx44 D_8034c0fc;
extern s8 sda_m7939;
extern u8 *sda_m730c;
extern u8 *sda_m7308;
u8 sda_m7eb0 = 1;
extern void __ct__19SingleCharacterKindFiii(SingleCharacterKind *, int, int, int);
extern void __ct__13CharacterMeshFv(SkinMesh *);
extern void __ct__8FileNameFiPCc(void *, int, char *);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void CharacterMesh_Load(SkinMesh *, char *, int);
extern I2 *Table_get_word(char *, int);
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
static const char *earlierText[13] = {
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
};

CrassusKind *CrassusKind_ctor(CrassusKind *p) {
    char tmp[0x118];
    ModelChoice choice;
    char a[0x80];
    char b[0x80];
    __ct__19SingleCharacterKindFiii(&p->single, 0x10, 1, 0);
    SetVtable(&p->single.base, __vt__11CrassusKind);
    p->shield.on = 0;
    __ct__13CharacterMeshFv(&p->shield.standard);
    __ct__13CharacterMeshFv(&p->shield.shiney);
    __ct__13CharacterMeshFv(&p->shield.metallic);
    __ct__13CharacterMeshFv(&p->shield.second);
    __ct__13CharacterMeshFv(&p->shield.shadow);
    p->sword.on = 0;
    __ct__13CharacterMeshFv(&p->sword.standard);
    __ct__13CharacterMeshFv(&p->sword.shiney);
    __ct__13CharacterMeshFv(&p->sword.metallic);
    __ct__13CharacterMeshFv(&p->sword.second);
    __ct__13CharacterMeshFv(&p->sword.shadow);
    p->item.vtable = D_80316cc4;
    p->item.value = 0;
    p->item.vtable = D_80316cd0;
    if (!sda_m7939) {
        D_8034c0fc.m[0][0] = 1.0f; D_8034c0fc.m[0][1] = 0.0f; D_8034c0fc.m[0][2] = 0.0f; D_8034c0fc.m[0][3] = 0.0f;
        D_8034c0fc.m[1][0] = 0.0f; D_8034c0fc.m[1][1] = 1.0f; D_8034c0fc.m[1][2] = 0.0f; D_8034c0fc.m[1][3] = 0.0f;
        D_8034c0fc.m[2][0] = 0.0f; D_8034c0fc.m[2][1] = 0.0f; D_8034c0fc.m[2][2] = 1.0f; D_8034c0fc.m[2][3] = 0.0f;
        D_8034c0fc.m[3][0] = 0.0f; D_8034c0fc.m[3][1] = 0.0f; D_8034c0fc.m[3][2] = 0.0f; D_8034c0fc.m[3][3] = 1.0f;
        sda_m7939 = 1;
    }
    p->item.matrix = D_8034c0fc;
    p->item.x10 = 0;
    p->item.colour.r = 0xff;
    p->item.colour.g = 0xff;
    p->item.colour.b = 0xff;
    p->item.colour.a = 0xff;
    __ct__8FileNameFiPCc(tmp, 0, D_80318280);
    choice.x0 = 0;
    choice.standard = 1;
    choice.shiney = 200;
    choice.metallic = 0;
    choice.shadow = 1;
    choice.second = 0;
    strcpy(choice.path, D_80318280);
    strcat(choice.path, "shield\\variation_2\\");
    if (choice.standard) {
        strcpy(a, choice.path);
        strcat(a, "standard");
        CharacterMesh_Load(&p->shield.standard, a, 0);
        p->shield.on = 1;
    }
    if (choice.second) {
        strcpy(a, choice.path);
        strcat(a, "standard");
        CharacterMesh_Load(&p->shield.second, a, 0);
        p->shield.on = 1;
    }
    if (choice.shiney) {
        p->shield.gloss = choice.shiney;
        strcpy(a, choice.path);
        strcat(a, "shiney");
        CharacterMesh_Load(&p->shield.shiney, a, 1);
        p->shield.on = 1;
    }
    if (choice.metallic) {
        strcpy(a, choice.path);
        strcat(a, "metallic");
        CharacterMesh_Load(&p->shield.metallic, a, 0);
        p->shield.on = 1;
    }
    if (choice.shadow && p->shield.on) {
        strcpy(a, choice.path);
        strcat(a, "shadow");
        CharacterMesh_Load(&p->shield.shadow, a, 0);
    }
    strcpy(choice.path, D_80318280);
    strcat(choice.path, "sword\\variation_2\\");
    if (choice.standard) {
        strcpy(b, choice.path);
        strcat(b, "standard");
        CharacterMesh_Load(&p->sword.standard, b, 0);
        p->sword.on = 1;
    }
    if (choice.second) {
        strcpy(b, choice.path);
        strcat(b, "standard");
        CharacterMesh_Load(&p->sword.second, b, 0);
        p->sword.on = 1;
    }
    if (choice.shiney) {
        p->sword.gloss = choice.shiney;
        strcpy(b, choice.path);
        strcat(b, "shiney");
        CharacterMesh_Load(&p->sword.shiney, b, 1);
        p->sword.on = 1;
    }
    if (choice.metallic) {
        strcpy(b, choice.path);
        strcat(b, "metallic");
        CharacterMesh_Load(&p->sword.metallic, b, 0);
        p->sword.on = 1;
    }
    if (choice.shadow && p->sword.on) {
        strcpy(b, choice.path);
        strcat(b, "shadow");
        CharacterMesh_Load(&p->sword.shadow, b, 0);
    }
    sda_m730c = &p->sword.on;
    sda_m7308 = &p->shield.on;
    p->show_item = 0;
    {
        I2 *r = Table_get_word(D_80359ce0 + 0x18, 0x23);
        p->item.value = r->a;
        p->item.list = r->b;
    }
    p->item.x10 = 1;
    sda_m7eb0 = 1;
    return p;
}
