/* SingleCharacterKind_ctor @ 80097b68  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__19SingleCharacterKindFiii */
/* Name (gama20000, PR 180): constructor that installs the class table 8031b168; 8005bacc passes a third argument in r6, which the body does not read. */
#include "match/character_kind.h"
#include "match/skeleton.h"
typedef unsigned char u8;
extern char D_8031b168[];
extern char D_80318280[][64];
extern char D_803197c0[][64];
extern char D_8031af98[];
extern u8 sda_m72db;
extern TextureRef *sda_m72d4;
extern TextureFile *sda_m72d8;
extern void __ct__13CharacterKindFv(CharacterKind *);
extern void TextureSet_Load(char *, int **);
extern void LodMeshes_ctor(LodMeshes *);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void *Memory_Alloc(int, char *, const char *, int, int);
extern void *__ct__8SkeletonFiPc(void *, int, char *);
extern void LodMeshes_Load(LodMeshes *, char *, int);
extern void CharacterTexture_Load(void *, char *);
extern void MorphTargets_Load(void *, char *);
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
static const char *earlierText[33] = {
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
};
SingleCharacterKind *__ct__19SingleCharacterKindFiii(SingleCharacterKind *o, int k, int a, int unused) {
    char *nm;
    char buf[0x100];
    char path[0x100];
    int *h;
    void *p;
    __ct__13CharacterKindFv(&o->base);
    if (!sda_m72db) {
        strcpy(path, "DATA\\GENERIC_GRAPHICS\\TEXTURES\\");
        strcat(path, "ENV.TM2");
        h = 0;
        TextureSet_Load(path, &h);
        (*h)++;
        p = Memory_Alloc(sizeof(TextureRef), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (p) {
            ((TextureRef *)p)->set = h;
            ((TextureRef *)p)->index = 0;
        }
        sda_m72d4 = p;
        strcpy(path, "DATA\\CHR_MDLS\\STONE\\STONE");
        p = Memory_Alloc(sizeof(TextureFile), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (p) {
            ((TextureFile *)p)->file = 0;
            ((TextureFile *)p)->buffer = 0;
        }
        sda_m72d8 = p;
        CharacterTexture_Load(sda_m72d8, path);
        sda_m72db = 1;
    }
    SetVtable(&o->base, D_8031b168);
    LodMeshes_ctor(&o->meshes);
    o->textures.file = 0;
    o->textures.buffer = 0;
    o->face.x0 = 0;
    o->face.x4 = 0;
    o->face.count = 0;
    o->character = 0;
    o->type = k;
    nm = D_80318280[k];
    strcpy(buf, nm);
    strcat(buf, D_803197c0[k]);
    strcat(buf, ".CAS");
    p = Memory_Alloc(sizeof(struct Skeleton), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = __ct__8SkeletonFiPc(p, k, buf);
    o->base.skeletons[0] = p;
    strcpy(buf, nm);
    strcat(buf, D_803197c0[k]);
    LodMeshes_Load(&o->meshes, buf, 1);
    strcpy(buf, nm);
    strcat(buf, D_803197c0[k]);
    CharacterTexture_Load(&o->textures, buf);
    o->group = a;
    strcpy(buf, nm);
    strcat(buf, "face");
    MorphTargets_Load(&o->face.x0, buf);
    return o;
}
