/* 80093b04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DefaultKind_ctor */
#include "match/character_kind.h"
#include "match/skeleton.h"
typedef unsigned char u8;
typedef struct { char p[0x4c]; u8 cnt[0x55]; char pa1[3]; void *a[0x55]; void *b[0x55]; } G;
extern char D_8031b578[];
extern char D_8038b178[];
extern char D_80318280[][64];
extern char D_803197c0[][64];
extern char D_8031af98[];
extern u8 sda_m72f3;
extern void __ct__13CharacterKindFv(CharacterKind *);
extern void SharedTextures_ctor(void *);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void *Memory_Alloc(int, char *, const char *, int, int);
extern void *__ct__8SkeletonFiPc(void *, int, char *);
extern void *LodMeshes_ctor(void *);
extern void LodMeshes_Load(void *, char *, int);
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
static const char *earlierText[17] = {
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
};

static char spad[0x4c];
u8 D_8038b1c4[0x55];       /* users of each type's textures and meshes */
void *D_8038b21c[0x55];    /* textures */
void *D_8038b370[0x55];    /* meshes */
void *use_spad(int i) { if (i == 0) return spad; if (i == 1) return D_8038b1c4; if (i == 2) return D_8038b21c; return D_8038b370; }
DefaultKind *DefaultKind_ctor(DefaultKind *o, int k, int a) {
    char buf[0x100];
    void *p;
    __ct__13CharacterKindFv(&o->base);
    SharedTextures_ctor(&o->shared_textures);
    SetVtable(&o->base, D_8031b578);
    o->shared_textures = 0;
    o->list.last = 0;
    o->list.first = 0;
    o->list.count = 0;
    if (!sda_m72f3) {
        int i;
        for (i = 0; i < 0x55; i++) D_8038b1c4[i] = 0;
        sda_m72f3 = 1;
    }
    o->type = k;
    if ((unsigned)(k - 0x2e) <= 1 || k == 0x30) {
        o->base.size[0] = 1.0f;
        o->base.size[1] = 3.3f;
        o->base.size[2] = 1.5f;
    }
    o->base.x4c = 1;
    strcpy(buf, D_80318280[k]);
    strcat(buf, D_803197c0[k]);
    strcat(buf, "2.CAS");
    p = Memory_Alloc(sizeof(struct Skeleton), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = __ct__8SkeletonFiPc(p, k, buf);
    o->base.skeletons[0] = p;
    if (!D_8038b1c4[o->type]) {
        strcpy(buf, D_80318280[k]);
        strcat(buf, D_803197c0[k]);
        p = Memory_Alloc(sizeof(LodMeshes), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (p) p = LodMeshes_ctor(p);
        D_8038b370[o->type] = p;
        LodMeshes_Load(D_8038b370[o->type], buf, 0);
        strcpy(buf, D_80318280[k]);
        strcat(buf, D_803197c0[k]);
        p = Memory_Alloc(sizeof(TextureFile), D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (p) {
            ((TextureFile *)p)->file = 0;
            ((TextureFile *)p)->buffer = 0;
        }
        D_8038b21c[o->type] = p;
        CharacterTexture_Load(D_8038b21c[o->type], buf);
    }
    D_8038b1c4[o->type]++;
    o->group = a;
    return o;
}
