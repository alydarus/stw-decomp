/* __ct__10CastorKindFiii @ 80098304  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__9X80098304Fii */
/* Name (gama20000, PR 180): 8005bb20 selects this constructor for CT_CASTOR (14) and passes r4 to r6; it installs 8031b168, then 8031b100. The body does not read r6. */
//CPP
#include "match/ctx.h"
#include "match/skeleton.h"


typedef unsigned char u8;
struct H { int *x0; int x4; };
struct Z { int x0, x4; void *x8; };
extern "C" {
extern char D_8031b168[];
extern char D_8031b100[];
extern char D_80318280[][64];
extern char D_803197c0[][64];
extern char D_8031af98[];
extern u8 sda_m72db;
extern H *sda_m72d4;
extern Z *sda_m72d8;
extern void __ct__13CharacterKindFv(void *);
extern void TextureSet_Load(char *, int **);
extern void LodMeshes_ctor(void *);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void *Memory_Alloc(int, char *, const char *, int, int);
extern void *__ct__8SkeletonFiPc(void *, int, char *);
extern void LodMeshes_Load(void *, char *, int);
extern void CharacterTexture_Load(void *, char *);
extern void MorphTargets_Load(void *, char *);
extern void __ct__13CharacterMeshFv(void *);
extern void __dt__13CharacterMeshFv(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void CharacterMesh_Load(void *, char *, int);
}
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
static const char *earlierText[36] = {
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
    "spear0",
    "spear1",
    "spear2",
};
struct CharacterKind { void *x0; char p4[0x28]; void *x2c, *x30, *x34, *x38, *x3c; char p40[0x10]; CharacterKind(); };
struct M : CharacterKind { M(); ~M(); };
struct O : M { void *x50; char x54[0xf38 - 0x54]; int xf38, xf3c; char pf40[4]; int xf44; int xf48; int xf4c, xf50, xf54, xf58;
    O(int k, int a); };
struct CastorKind : O { char xf5c[3][0x218]; CastorKind(int k, int a, int); };
inline M::M() {
    char path[0x100];
    int *h;
    void *p;
    if (!sda_m72db) {
        strcpy(path, "DATA\\GENERIC_GRAPHICS\\TEXTURES\\");
        strcat(path, "ENV.TM2");
        h = 0;
        TextureSet_Load(path, &h);
        (*h)++;
        p = Memory_Alloc(sizeof(H), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (p) {
            ((H *)p)->x0 = h;
            ((H *)p)->x4 = 0;
        }
        sda_m72d4 = (H *)p;
        strcpy(path, "DATA\\CHR_MDLS\\STONE\\STONE");
        p = Memory_Alloc(sizeof(Z), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (p) {
            ((Z *)p)->x0 = 0;
            ((Z *)p)->x4 = 0;
        }
        sda_m72d8 = (Z *)p;
        CharacterTexture_Load(sda_m72d8, path);
        sda_m72db = 1;
    }
}
inline O::O(int k, int a) {
    char buf[0x100];
    void *p;
    x50 = D_8031b168;
    x2c = D_8031b168 + 8;
    x30 = D_8031b168 + 0x14;
    x34 = D_8031b168 + 0x20;
    x38 = D_8031b168 + 0x2c;
    x3c = D_8031b168 + 0x38;
    LodMeshes_ctor(x54);
    xf38 = 0;
    xf3c = 0;
    xf4c = 0;
    xf50 = 0;
    xf54 = 0;
    xf58 = 0;
    xf44 = k;
        strcpy(buf, D_80318280[k]);
    strcat(buf, D_803197c0[k]);
    strcat(buf, ".CAS");
    p = Memory_Alloc(sizeof(Skeleton), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = __ct__8SkeletonFiPc(p, k, buf);
    x0 = p;
    strcpy(buf, D_80318280[k]);
    strcat(buf, D_803197c0[k]);
    LodMeshes_Load(x54, buf, 1);
    strcpy(buf, D_80318280[k]);
    strcat(buf, D_803197c0[k]);
    CharacterTexture_Load(&xf38, buf);
    xf48 = a;
    strcpy(buf, D_80318280[k]);
    strcat(buf, "face");
    MorphTargets_Load(&xf4c, buf);
}
CastorKind::CastorKind(int k, int a, int) : O(k, a) {
    char buf3[0x100];
    char *nm;
    x50 = D_8031b100;
    x2c = D_8031b100 + 8;
    x30 = D_8031b100 + 0x14;
    x34 = D_8031b100 + 0x20;
    x38 = D_8031b100 + 0x2c;
    x3c = D_8031b100 + 0x38;
    __construct_array(xf5c, (void *)__ct__13CharacterMeshFv, (void *)__dt__13CharacterMeshFv, 0x218, 3);
    nm = D_80318280[14];
    strcpy(buf3, nm);
    strcat(buf3, "spear0");
    CharacterMesh_Load(xf5c[0], buf3, 0);
    strcpy(buf3, nm);
    strcat(buf3, "spear1");
    CharacterMesh_Load(xf5c[1], buf3, 0);
    strcpy(buf3, nm);
    strcat(buf3, "spear2");
    CharacterMesh_Load(xf5c[2], buf3, 0);
}
