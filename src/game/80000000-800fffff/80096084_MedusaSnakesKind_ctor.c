/* 80096084 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaSnakesKind_ctor */
#include "match/character_kind.h"
#include "match/skeleton.h"
#include "include/game_enums.h"
extern char D_8031b308[];
extern char D_80318280[][64];
extern char D_803197c0[][64];
extern char D_8031af98[];
extern void __ct__13CharacterKindFv(CharacterKind *);
extern void LodMeshes_ctor(LodMeshes *);
extern char *strcpy(char *, const char *);
extern void strcat(char *, const char *);
extern void *Memory_Alloc(int, void *, const char *, int, int);
extern void *__ct__8SkeletonFiPc(void *, int, char *);
extern void LodMeshes_Load(LodMeshes *, char *, int);
extern void CharacterTexture_Load(void *, char *);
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
static const char *earlierText[16] = {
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
};

MedusaSnakesKind *MedusaSnakesKind_ctor(MedusaSnakesKind *o, int a) {
    char buf[0x108];
    void *p;
    __ct__13CharacterKindFv(&o->base);
    SetVtable(&o->base, D_8031b308);
    o->textures.file = 0;
    o->textures.buffer = 0;
    LodMeshes_ctor(&o->meshes);
    o->type = a;
    o->list.last = 0;
    o->list.first = 0;
    o->list.count = 0;
    strcpy(buf, D_80318280[CT_MEDUSA_SNAKES]);
    strcat(buf, D_803197c0[CT_MEDUSA_SNAKES]);
    strcat(buf, "2.CAS");
    p = Memory_Alloc(sizeof(struct Skeleton), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = __ct__8SkeletonFiPc(p, CT_MEDUSA_SNAKES, buf);
    o->base.skeletons[0] = p;
    strcpy(buf, D_80318280[CT_MEDUSA_SNAKES]);
    strcat(buf, D_803197c0[CT_MEDUSA_SNAKES]);
    LodMeshes_Load(&o->meshes, buf, 0);
    strcpy(buf, D_80318280[CT_MEDUSA_SNAKES]);
    strcat(buf, D_803197c0[CT_MEDUSA_SNAKES]);
    CharacterTexture_Load(&o->textures, buf);
    o->base.size[0] = 0.01f;
    o->base.size[1] = 0.01f;
    o->base.size[2] = 0.01f;
    return o;
}
