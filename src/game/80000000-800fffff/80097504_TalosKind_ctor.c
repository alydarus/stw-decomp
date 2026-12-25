/* __ct__9TalosKindFii @ 80097504  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__9TalosKindFii */
/* Name (gama20000, PR 180): 8005b990 selects this constructor for CT_TALOS (76); it installs the class table 8031b1d0. */
#include "match/character_kind.h"
#include "match/skeleton.h"
extern char D_8031b1d0[];
extern char D_80318280[][64];
extern char D_803197c0[][64];
extern char D_8031af98[];
extern void __ct__13CharacterKindFv(CharacterKind *);
extern void SharedTextures_ctor(void *);
extern void __ct__13CharacterMeshFv(SkinMesh *);
extern void __dt__13CharacterMeshFv(void *);
extern void CharacterTexture_ctor(void *);
extern void __dt__16CharacterTextureFv(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void *Memory_Alloc(int, char *, const char *, int, int);
extern void *__ct__8SkeletonFiPc(void *, int, char *);
extern void CharacterMesh_Load(SkinMesh *, char *, int);
extern void CharacterTexture_Load(void *, char *);
extern void __ct__8FileNameFiPCc(char *, int, char *);
extern void DisplayAttributes_Load(char *, void *);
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
TalosKind *__ct__9TalosKindFii(TalosKind *o, int k, int a) {
    char buf2[0x110];
    char buf[0x100];
    void *p;
    __ct__13CharacterKindFv(&o->base);
    SharedTextures_ctor(&o->character);
    SetVtable(&o->base, D_8031b1d0);
    __construct_array(o->mesh, __ct__13CharacterMeshFv, __dt__13CharacterMeshFv, 0x218, 2);
    __ct__13CharacterMeshFv(&o->third_mesh);
    __construct_array(o->textures, CharacterTexture_ctor, __dt__16CharacterTextureFv, 0xc, 2);
    o->character = 0;
    o->type = k;
    strcpy(buf, D_80318280[k]);
    strcat(buf, D_803197c0[k]);
    strcat(buf, "1.CAS");
    p = Memory_Alloc(sizeof(struct Skeleton), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = __ct__8SkeletonFiPc(p, k, buf);
    o->base.skeletons[0] = p;
    strcpy(buf, D_80318280[k]);
    strcat(buf, D_803197c0[k]);
    strcat(buf, "1");
    CharacterMesh_Load(&o->mesh[0], buf, 0);
    strcpy(buf, D_80318280[k]);
    strcat(buf, D_803197c0[k]);
    strcat(buf, "2");
    CharacterMesh_Load(&o->mesh[1], buf, 0);
    strcpy(buf, D_80318280[k]);
    strcat(buf, D_803197c0[k]);
    strcat(buf, "1");
    CharacterTexture_Load(&o->textures[0], buf);
    strcpy(buf, D_80318280[k]);
    strcat(buf, D_803197c0[k]);
    strcat(buf, "2");
    CharacterTexture_Load(&o->textures[1], buf);
    __ct__8FileNameFiPCc(buf2, k, D_80318280[k]);
    strcpy(o->display_attributes.path, D_80318280[k]);
    DisplayAttributes_Load(buf2, &o->display_attributes);
    o->group = a;
    return o;
}
