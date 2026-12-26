/* 80084964 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TextureSet_Load */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct H { char p[4]; u32 x4; } H;
typedef struct T { char p[4]; H *x4; char *x8; int xc; } T;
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
"gc_texture_file.cpp",
"invalid version number for texture palette"
};
extern char D_80318248[];
extern T D_80384bc8[];
extern int sda13_m73d0;
extern void Memory_BeginTexturePalette(void);
extern void Memory_EndTexturePalette(void);
extern char *strcpy(char *, const char *);
extern u32 strlen(const char *);
extern int stricmp(const char *, const char *);
extern char *strchr(const char *, int);
extern char *strcat(char *, const char *);
extern void LoadingBar_Update(void);
extern void TEXGetPalette(H **, char *);
extern char *Memory_Alloc(u32, char *, char *, int, int);
extern char *strrchr(const char *, int);
extern int strnicmp(const char *, const char *, int);
extern void TEXGetGXTexObjFromPalette(H *, char *, u32);
extern char *fn_802cd05c(const char *, const char *);
extern void GXInitTexObjWrapMode(char *, int, int);
u32 TextureSet_Load(char *name, T **out) {
    char buf[0x208];
    u32 i;
    char *p;
    Memory_BeginTexturePalette();
    strcpy(buf, name);
    if (strlen(buf) > 4 && stricmp(buf + strlen(buf) - 4, ".tm2") == 0) {
        strcpy(buf + strlen(buf) - 4, ".tpl");
    }
    if (strchr(buf, '.') == 0) strcat(buf, ".tpl");
    *out = &D_80384bc8[sda13_m73d0++];
    (*out)->x4 = 0;
    LoadingBar_Update();
    TEXGetPalette(&(*out)->x4, buf);
    Memory_EndTexturePalette();
    LoadingBar_Update();
    (*out)->x8 = Memory_Alloc((*out)->x4->x4 << 5, D_80318248, "GC_HW2_Release_Prefix.h", 0x38, 4);
    if ((p = strrchr(buf, '\\')) != 0 && strnicmp(p, "\\env", 4) == 0) {
        (*out)->xc = 7;
    } else {
        (*out)->xc = 5;
    }
    for (i = 0; i < (*out)->x4->x4; i++) {
        TEXGetGXTexObjFromPalette((*out)->x4, (*out)->x8 + i * 0x20, i);
        if (fn_802cd05c(buf, "fe_")) GXInitTexObjWrapMode((*out)->x8 + i * 0x20, 0, 0);
    }
    return (*out)->x4->x4;
}
