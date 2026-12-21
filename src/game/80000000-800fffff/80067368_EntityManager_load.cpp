/* EntityManager_load @ 80067368  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80067368; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: opens "ENTITIES\\TEST.ENT", makes the "entities" and "entity types" tables and runs both loading passes (texts "after entity loading pass one /
 * two complete"). names: last part of the file; 800665f8 points the entities' names into it. loaded_count, first_free: 8006a3a8 fills the 200 places
 * after the loaded entities. trigger_head / trigger_tail: ring of 80066ff4 and 80069bd4. state: buffer of 8006a64c / 8006a460. Unit: "entity_manager.cpp" (file name at 0x80316e10); D_8035b330 is its one EntityManager. */
#include "match/ctx.h"

// pf: DOL 0x800674dc keeps &f in r26 (addi r26,r1,0x1c) for the second header read; vopen/seek as in clean twin 8006199c
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void CopyBytes(void *, u32, u32);
struct F {
    F(); ~F(); void close();
    char p0[4]; u32 start; u32 end; u32 base; char p10[4]; u32 cur; char p18[4];
    virtual void v0(); virtual u8 open(char *, int); virtual void v2(); virtual void v3(); virtual void v4(); virtual int fill(void *, u32); virtual void v6(); virtual void refill();
    int read(void *dst, u32 n) {
        if (cur + n >= end) {
            u32 k = end - cur;
            CopyBytes(dst, cur, k);
            cur += k;
            if (n != k) return k + fill((char *)dst + k, n - k);
            return k;
        } else {
            CopyBytes(dst, cur, n);
            cur += n;
            return n;
        }
    }
    int rd4(void *d) { return read(d, 4); }
};
struct Str { Str(char *); ~Str(); char *c_str(); char *p; };
struct H { int x0; int x4; int x8; int xc; int x10; int x14; };
struct L { void *a; H *h; };
struct EntityManager { char p0[8]; u8 x8; u8 x9; char pa[2]; int *entities; u32 entity_count; char p14[4]; int *entity_types; u32 entity_type_count; char p20[0x30 - 0x20]; int loaded_count; int first_free; u32 *x38; void *names;
    char p40[0x3ec8 - 0x40]; int trigger_head; int trigger_tail; u8 x3ed0; u8 x3ed1; char p3ed2[0x3eec - 0x3ed2]; int x3eec; char p3ef0[0x3f38 - 0x3ef0]; void *state; char p3f3c[0x3f4c - 0x3f3c]; int x3f4c; };
extern "C" {
extern char D_802edc2c[];
extern char D_80316e10[];
extern char D_80361984[];
extern char D_803c1e58[];
extern char D_8038d3c8[];
extern char D_803d843c[];
extern int sda_m602c;
extern int sda_m6030;
extern u8 sda_m6ffc;
extern int sda_m7f1c;
void fn_8006b3d8(void);
char *fn_80075154(char *);
void fn_802cd2a4(char *, const char *);
void *fn_80268b30(int, char *, const char *, int, int);
void fn_80268d78(void *);
void fn_8006b914(void *, int, const char *);
void fn_8006b878(void *, int, const char *);
void EntityManager_load_pass_one(EntityManager *, L *);
void fn_80205df0(char *, const char *);
void fn_80162370(char *);
void EntityManager_load_pass_two(EntityManager *);
void fn_800dae90(char *);
void fn_800daf24(char *);
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802edc2c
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
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802eddee */
static const char *earlierText[14] = {
    "GC_HW2_Release_Prefix.h",
    "",
    "PARTICLES\\",
    ".minus",
    ".remove",
    "%d ",
    "\n",
    "ENTITIES\\TEST.ENT",
    "entity_manager.cpp",
    "entities",
    "entity types",
    "after entity loading pass one complete",
    "After initialising random character names",
    "after entity loading pass two complete",
};
static inline void scpy(char *d, const char *s) {
    while ((*d++ = *s++) != 0) {}
}
static inline u8 vopen(F *s, char *n) { return s->open(n, 0); }
static inline void seek(F *s, u32 off) {
    s->cur = s->base + off;
    if (s->cur < s->start || s->end <= s->cur) s->refill();
}
static inline void swap(void *d, u32 n) {
    u32 *p = (u32 *)d;
    u32 *e = (u32 *)((char *)d + n);
    for (; p < e; p++) *p = (*p >> 24) | ((*p >> 8) & 0xff00) | ((*p << 8) & 0xff0000) | (*p << 24);
}
extern "C" void EntityManager_load(EntityManager *o) {
    F *pf;
    char name[0x100];
    L l;
    H *h;
    int n1, n2, n3, n4;
    u8 *p1;
    u32 i;
    u32 *q;
    o->trigger_tail = 0;
    o->trigger_head = 0;
    o->x3ed0 = 0;
    o->x3ed1 = 0;
    o->x8 = 0;
    o->x3f4c = 0;
    o->x3eec = 0;
    fn_8006b3d8();
    F f;
    if (fn_80075154(D_80361984)) scpy(name, fn_80075154(D_80361984) + 0x24);
    else scpy(name, "");
    fn_802cd2a4(name, "ENTITIES\\TEST.ENT");
    {
        Str s(name);
        vopen(&f, s.c_str());
    }
    int b, a;
    f.rd4(&a);
    pf = &f;
    pf->rd4(&b);
    seek(&f, 0);
    h = (H *)fn_80268b30(0x20, D_80316e10, "entity_manager.cpp", 0xccf, 0x40);
    f.read(h, 0x20);
    swap(h, 0x20);
    n1 = h->xc - h->x8;
    n2 = h->x10 - h->xc;
    n3 = h->x4 - h->x10;
    p1 = (u8 *)fn_80268b30(n1, D_80316e10, "entity_manager.cpp", 0xcdd, 0x40);
    seek(&f, h->x8);
    f.read(p1, n1);
    swap(p1, n1);
    o->x38 = (u32 *)fn_80268b30(n2, D_80316e10, "entity_manager.cpp", 0xce7, 0x40);
    seek(&f, h->xc);
    f.read(o->x38, n2);
    for (q = o->x38; q < (u32 *)((char *)o->x38 + n2); q++) *q = (*q >> 24) | ((*q >> 8) & 0xff00) | ((*q << 8) & 0xff0000) | (*q << 24);
    o->names = fn_80268b30(n3, D_80316e10, "entity_manager.cpp", 0xcef, 0x40);
    seek(&f, h->x10 + 4);
    n4 = n3 - 4;
    f.read(o->names, n4);
    f.close();
    fn_8006b914(&o->entities, h->x14 + 200, "entities");
    for (i = 0; i < o->entity_count; i++) o->entities[i] = 0;
    o->loaded_count = o->first_free = h->x14;
    sda_m602c = 0;
    sda_m6030 = 0;
    sda_m6ffc = 0;
    fn_8006b878(&o->entity_types, h->x14, "entity types");
    for (i = 0; i < o->entity_type_count; i++) o->entity_types[i] = sda_m7f1c;
    l.a = p1;
    l.h = h;
    EntityManager_load_pass_one(o, &l);
    fn_80205df0(D_803d843c, "after entity loading pass one complete");
    fn_80162370(D_803c1e58);
    fn_80205df0(D_803d843c, "After initialising random character names");
    EntityManager_load_pass_two(o);
    fn_80205df0(D_803d843c, "after entity loading pass two complete");
    fn_80268d78(h);
    o->x9 = 1;
    fn_800dae90(D_8038d3c8);
    fn_800daf24(D_8038d3c8);
    o->state = fn_80268b30(0x640, D_80316e10, "GC_HW2_Release_Prefix.h", 0x38, 4);
}
