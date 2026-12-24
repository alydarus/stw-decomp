/* 80094a38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraKind_ctor */
#include "match/character_kind.h"
#include "match/new_array.h"
#include "match/skeleton.h"
typedef unsigned int u32;
extern char D_8031b4a8[];
extern char D_80318280[][64];
extern char D_803197c0[][64];
extern char D_8031af98[];
extern TextureFile *sda_m72f0;    /* "TYPE1" to "TYPE4" and the mother head */
extern void __ct__13CharacterKindFv(CharacterKind *);
extern void SharedTextures_ctor(void *);
extern void __ct__13CharacterMeshFv(SkinMesh *);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void *Memory_Alloc(int, char *, const char *, int, int);
extern void *__ct__8SkeletonFiPc(void *, int, char *);
extern void CharacterMesh_Load(SkinMesh *, char *, int);
extern void CharacterTexture_Load(void *, char *);
extern void *__construct_new_array(void *, char *, void *, int, u32);
extern void CharacterTexture_ctor(void);
extern void __dt__16CharacterTextureFv(void);
extern int sprintf(char *, const char *, ...);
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
static const char *earlierText[19] = {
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
};
HydraKind *HydraKind_ctor(HydraKind *o, int k) {
    char buf[0x100];
    void *p;
    int i;
    __ct__13CharacterKindFv(&o->base);
    SharedTextures_ctor(&o->list.first);
    SetVtable(&o->base, D_8031b4a8);
    o->list.last = 0;
    o->list.first = 0;
    o->list.count = 0;
    __ct__13CharacterMeshFv(&o->mesh);
    o->type = k;
    o->base.size[0] = 0.01f;
    o->base.size[1] = 0.01f;
    o->base.size[2] = 0.01f;
    strcpy(buf, D_80318280[o->type]);
    strcat(buf, D_803197c0[o->type]);
    strcat(buf, ".CAS");
    p = Memory_Alloc(sizeof(struct Skeleton), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = __ct__8SkeletonFiPc(p, o->type, buf);
    o->base.skeletons[0] = p;
    strcpy(buf, D_80318280[o->type]);
    strcat(buf, D_803197c0[o->type]);
    CharacterMesh_Load(&o->mesh, buf, 0);
    if (sda_m72f0 == 0) {
        sda_m72f0 = __construct_new_array(Memory_Alloc(5 * sizeof(TextureFile) + ARRAY_HEADER, D_8031af98, "GC_HW2_Release_Prefix.h", 0x38, 4), (char *)CharacterTexture_ctor, __dt__16CharacterTextureFv, sizeof(TextureFile), 5);
        for (i = 0; i < 4; i++) {
            sprintf(buf, "%sTYPE%d", D_80318280[1], i + 1);
            CharacterTexture_Load(&sda_m72f0[i], buf);
        }
        strcpy(buf, D_80318280[0x43]);
        strcat(buf, D_803197c0[0x43]);
        CharacterTexture_Load(&sda_m72f0[4], buf);
    }
    return o;
}
