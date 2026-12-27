/* 8020daf8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LodMeshes_Load */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned long size_t;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80306440
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x803065eb */
static const char *earlierText[10] = {
    ".sam",
    "failed to load %s\n",
    "gc_character_display.cpp",
    "0",
    "1",
    "2",
    "3",
    "4",
    ".tpl",
    "DATA\\CHR_MDLS\\low_lod_shadow",
};
inline void *operator new(size_t, void *place) { return place; }
/* one level of detail of a character */
struct Model {
    s16 kind;
    s16 parts;
    char p4[0xa4 - 4];
    s16 partOf[16];
    char pc4[0x164 - 0xc4];
    int x164;
    int x168;
    s16 x16c;
    int x170;
    char p174[4];
    int x178;
    char p17c[0x18c - 0x17c];
    int x18c;
    char p190[0x1a4 - 0x190];
    int x1a4;
    char p1a8[0x218 - 0x1a8];
    Model() {
        kind = 0;
        parts = 0;
        for (int i = 0; i < 16; i++) partOf[i] = 0;
        x16c = 0;
        x178 = 0;
        x170 = 0;
        x18c = 0;
        x1a4 = 0;
        x164 = 0;
        x168 = 0;
    }
};
struct TextureEntry { int word[8]; };
struct TexturePack { int x0, x4; TextureEntry *entry; };
struct Character {
    char p0[4];
    Model model[5];
    float farSq[5];
    char pa90[0xca9 - 0xa90];
    u8 models;
    char pcaa[0xec4 - 0xcaa];
    TextureEntry texture;
};
extern "C" {
char *D_803396a4[5] = { "0", "1", "2", "3", "4" };
u8 sda_m74fc;
int sda_m65f8;
extern Model D_803debd8;
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
void CharacterMesh_Load(Model *, const char *, int);
void TextureSet_Load(char *, TexturePack **);
void LodMeshes_Load(Character *c, char *name, int few);
}
/* loads the models of a character, each for a farther distance, and its textures; the first call also loads the shared shadow */
void LodMeshes_Load(Character *c, char *name, int few) {
    TexturePack *pack;
    char modelName[0x100];
    char textureName[0x100];
    if (few == 0) {
        c->models = 5;
        c->farSq[0] = 64.0f;
        c->farSq[1] = 144.0f;
        c->farSq[2] = 484.0f;
        c->farSq[3] = 1296.0f;
        c->farSq[4] = 100000.0f;
    } else {
        c->models = 3;
        c->models = 1;
        c->farSq[0] = 100.0f;
        c->farSq[1] = 900.0f;
        c->farSq[2] = 100000.0f;
        c->farSq[3] = 100000.0f;
        c->farSq[4] = 100000.0f;
    }
    for (int i = 0; i < c->models; i++) {
        strcpy(modelName, name);
        if (sda_m74fc) strcat(modelName, D_803396a4[c->models - 1]);
        else strcat(modelName, D_803396a4[i]);
        CharacterMesh_Load(&c->model[i], modelName, 0);
    }
    strcpy(textureName, name);
    strcat(textureName, ".tpl");
    pack = 0;
    TextureSet_Load(textureName, &pack);
    c->texture = *pack->entry;
    if (sda_m65f8 == 0) {
        new (&D_803debd8) Model;
        CharacterMesh_Load(&D_803debd8, "DATA\\CHR_MDLS\\low_lod_shadow", 0);
    }
    sda_m65f8++;
}
