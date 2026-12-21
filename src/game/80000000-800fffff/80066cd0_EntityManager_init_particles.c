/* EntityManager_init_particles @ 80066cd0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80066cd0; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this between the texts "before initialising particle manager" and "after initialising particle manager". particle_parser: it loads
 * the files under "PARTICLES\\" here, and its unit (8009a848..8009f058) is "particle_system_parser.cpp" (0x8031baa8). Unit: "entity_manager.cpp" (file name at 0x80316e10); D_8035b330 is its one EntityManager. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct SC { void **list; u16 *arr; void *x; } SC;
typedef struct S18 { u8 b[0x4c]; } S18;
typedef struct E { char p[0x24]; char name[1]; } E;
typedef struct EntityManager { char p[0x3f08]; char particle_parser[0x2c]; } EntityManager;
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

extern char D_80316e10[];
extern int sda_m7290;
extern u16 sda_m7f20;
extern void *sda_m69c0;
extern void *sda_m6a54;
extern E *fn_80075154(char *);
extern void fn_802cd2a4(char *, const char *);
extern int fn_8009be6c(void *, char *);
extern void fn_8009aa14(void *, u16 *, char *);
extern void fn_8009c940(void *, char *);
extern u32 fn_8009cb7c(void *);
extern void *fn_80268b30(u32, char *, const char *, int, int);
extern int fn_8009cb84(void *, u32);
extern void *fn_8009cc08(void *, int, char *, int *);
extern void fn_80199a60(S18 *, SC *);
extern void *fn_8006ba4c(void *);
extern void fn_801ab1a0(void *, SC *);
extern void *fn_80192904(void *);
extern void fn_80192a3c(void *, S18 *);
extern void fn_80268d78(void *);
static inline void scpy(char *d, const char *s) {
    while ((*d++ = *s++) != 0) {
    }
}
static inline void fill(u16 *a) {
    u32 i;
    for (i = 0; i < 46; i++) a[i] = sda_m7f20;
}
void EntityManager_init_particles(EntityManager *t) {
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
    if (fn_80075154(D_80361984)) {
        scpy(buf, fn_80075154(D_80361984)->name);
    } else {
        scpy(buf, "");
    }
    fn_802cd2a4(buf, "PARTICLES\\");
    r = fn_8009be6c(t->particle_parser, buf);
    if (r != 0xffff) sda_m7290 = r;
    fill(arr);
    fn_8009aa14(t->particle_parser, arr, buf);
    fn_8009c940(t->particle_parser, buf);
    list = fn_80268b30((fn_8009cb7c(t->particle_parser) + 1) * 4, D_80316e10, "GC_HW2_Release_Prefix.h", 0x38, 4);
    cnt = 0;
    for (k = 0; k < fn_8009cb7c(t->particle_parser); k++) {
        int id = fn_8009cb84(t->particle_parser, k);
        list[cnt] = fn_8009cc08(t->particle_parser, id, buf, &tmp);
        cnt++;
    }
    list[cnt] = 0;
    sc.list = list;
    sc.arr = arr;
    sc.x = t->particle_parser;
    fn_80199a60(&s18, &sc);
    p = fn_80268b30(0x228, D_80316e10, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = fn_8006ba4c(p);
    sda_m69c0 = p;
    fn_801ab1a0(p, &sc);
    p = fn_80268b30(0x20c0, D_80316e10, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = fn_80192904(p);
    sda_m6a54 = p;
    fn_80192a3c(p, &s18);
    for (i = 0; i < cnt; i++) {
        if (list[i]) fn_80268d78(list[i]);
    }
    fn_80268d78(list);
}
