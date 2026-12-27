/* RigidBodyEntry_Init @ 800612c4  EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: fills one 16-byte entry of the table at +0x18c of 80359ce0 (caller 8006199c); 800da324 takes its size for "rigid body animations" and the first word as the name in "rigid body anim name list". */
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
"COMPRESSED_PIXEL_FORMAT_COUNT"
};

typedef struct StaticModel StaticModel;
typedef struct RigidBodyEntry { char *name; StaticModel *model; unsigned modelIndex; unsigned xc; } RigidBodyEntry;
extern int strlen(const char *);
extern char *strcpy(char *, const char *);
char D_80316CA0[] = "flipbook.cpp";
extern void *Memory_Alloc(int, char *, const char *, int, int);
void RigidBodyEntry_Init(RigidBodyEntry *entry, char *name, StaticModel *model, unsigned modelIndex, unsigned c) {
    int n = strlen(name) + 1;
    entry->name = (char *)Memory_Alloc(n, D_80316CA0, "GC_HW2_Release_Prefix.h", 0x38, 4);
    strcpy(entry->name, name);
    entry->model = model;
    entry->modelIndex = modelIndex;
    entry->xc = c;
}
