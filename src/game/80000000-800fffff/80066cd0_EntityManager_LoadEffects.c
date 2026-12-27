/* 80066cd0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntityManager_LoadEffects */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "match/effects_managers.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct SC { void **list; u16 *arr; void *x; } SC;
typedef struct S18 { u8 b[0x4c]; } S18;
typedef struct E { char p[0x24]; char name[1]; } E;
typedef struct T { char p[ENTITY_MANAGER_AT(0x3f08)]; char particle_parser[4]; } T;
extern char D_80361984[];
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
"<",
">",
"=",
"<=",
">=",
"!=",
"+",
"-",
"*",
"/",
"KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
"GC_HW2_Release_Prefix.h",
"",
"PARTICLES\\"
};

char D_80316e10[] = "entity_manager.cpp";
int sda_m7290;
extern u16 sda_m7f20;
extern void *sda_m69c0;
extern void *sda_m6a54;
extern E *Sections_GetCurrent(char *);
extern void strcat(char *, const char *);
extern int Parser_LoadTextureList(void *, char *);
extern void LoadEffectRequirements__6ParserFPvPCc(void *, u16 *, char *);
extern void LoadEffectList__6ParserFPCc(void *, char *);
extern u32 Parser_GetEffectCount(void *);
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *Get__6ParserFi(void *, u32);
extern void *Parser_LoadEffect(void *, void *, char *, int *);
extern void EffectRequirements_ToPoolSizes(S18 *, SC *);
extern void *EffectsManager_ctor(void *);
extern void EffectsManager_Init(void *, SC *);
extern void *SpriteEffectsManager_ctor(void *);
extern void SpriteEffectsManager_Init(void *, S18 *);
extern void Memory_Free(void *);
static inline void scpy(char *d, const char *s) {
    while ((*d++ = *s++) != 0) {
    }
}
static inline void fill(u16 *a) {
    u32 i;
    for (i = 0; i < 46; i++) a[i] = sda_m7f20;
}
void EntityManager_LoadEffects(T *t) {
    char buf[0x100];
    u16 arr[46];
    S18 s18;
    SC sc;
    int tmp;
    int r;
    void **list;
    u32 cnt;
    u32 k;
    u32 i;
    void *p;
    if (Sections_GetCurrent(D_80361984)) {
        scpy(buf, Sections_GetCurrent(D_80361984)->name);
    } else {
        scpy(buf, "");
    }
    strcat(buf, "PARTICLES\\");
    r = Parser_LoadTextureList(t->particle_parser, buf);
    if (r != 0xffff) sda_m7290 = r;
    fill(arr);
    LoadEffectRequirements__6ParserFPvPCc(t->particle_parser, arr, buf);
    LoadEffectList__6ParserFPCc(t->particle_parser, buf);
    list = Memory_Alloc((Parser_GetEffectCount(t->particle_parser) + 1) * 4, D_80316e10, "GC_HW2_Release_Prefix.h", 0x38, 4);
    cnt = 0;
    for (k = 0; k < Parser_GetEffectCount(t->particle_parser); k++) {
        void *id = Get__6ParserFi(t->particle_parser, k);
        list[cnt] = Parser_LoadEffect(t->particle_parser, id, buf, &tmp);
        cnt++;
    }
    list[cnt] = 0;
    sc.list = list;
    sc.arr = arr;
    sc.x = t->particle_parser;
    EffectRequirements_ToPoolSizes(&s18, &sc);
    p = Memory_Alloc(sizeof(EffectsManager), D_80316e10, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = EffectsManager_ctor(p);
    sda_m69c0 = p;
    EffectsManager_Init(p, &sc);
    p = Memory_Alloc(sizeof(SpriteEffectsManager), D_80316e10, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = SpriteEffectsManager_ctor(p);
    sda_m6a54 = p;
    SpriteEffectsManager_Init(p, &s18);
    for (i = 0; i < cnt; i++) {
        if (list[i]) Memory_Free(list[i]);
    }
    Memory_Free(list);
}
