/* 80067368 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntityManager_Load */
/* Field names: deferring, in_character_think, trigger_head, trigger_tail (80066f40 / 80066ff4: ring of waiting triggers);
   next_dynamic_search_index, loaded_count, record_type_count (80067368 (texts "entities", "entity types")); globals_name (8006af5c). */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"


// pf: DOL 0x800674dc keeps &f in r26 (addi r26,r1,0x1c) for the second header read; vopen/seek as in clean twin 8006199c
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void CopyBytes(void *, const void *, u32);
struct PackedFile {
    PackedFile(); ~PackedFile(); void Close();
    char p0[4]; char *start; char *end; char *base; char p10[4]; char *cur; char p18[4];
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
struct UNI_STRING { UNI_STRING(const char *); ~UNI_STRING(); char *c_str(); char *p; };
struct H { int x0; int end_offset; int records_offset; int data_offset; int names_offset; int entity_count; int x18, x1c; };    /* head of TEST.ENT, 0x20 bytes: where its three parts start */
struct L { void *a; H *h; };
struct O { char p0[8]; u8 x8; u8 x9; char pa[2]; int *xc; u32 count; char p14[4]; int *types; u32 record_type_count; char p20[0x30 - 0x20]; int loaded_count; int next_dynamic_search_index; u32 *data; void *names;
    char p40[ENTITY_MANAGER_AT(0x3ec8) - 0x40]; int trigger_head; int trigger_tail; u8 deferring; u8 in_character_think; char p3ed2[0x3eec - 0x3ed2]; int globals_name; char p3ef0[0x3f38 - 0x3ef0]; void *state; char p3f3c[0x3f4c - 0x3f3c]; int first_zone; };
extern "C" {
extern char D_802edc2c[];
extern char D_80316e10[];
extern char D_80361984[];
extern char D_803c1e58[];
extern char D_8038d3c8[];
extern char D_803d843c[];
void *sda_m602c;
void *sda_m6030;
u8 sda_m6ffc;
extern int sda_m7f1c;
void EntityManager_OnLoad_stub(void);
char *Sections_GetCurrent(char *);
void strcat(char *, const char *);
void *Memory_Alloc(int, char *, const char *, int, int);
void Memory_Free(void *);
void EntityArray_alloc(void *, int, const char *);
void EntityTypes_alloc(void *, int, const char *);
void EntityManager_LoadPassOne(O *, L *);
void Mark__7LoadLogFPCc(char *, const char *);
void CharacterNames_Load(char *);
void EntityManager_LoadPassTwo(O *);
void Event_generic_player_killed(char *);
void GameState_Reset(char *);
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
static inline u8 vopen(PackedFile *s, char *n) { return s->open(n, 0); }
static inline void seek(PackedFile *s, u32 off) {
    s->cur = s->base + off;
    if (s->cur < s->start || s->end <= s->cur) s->refill();
}
static inline void swap(void *d, u32 n) {
    u32 *p = (u32 *)d;
    u32 *e = (u32 *)((char *)d + n);
    for (; p < e; p++) *p = (*p >> 24) | ((*p >> 8) & 0xff00) | ((*p << 8) & 0xff0000) | (*p << 24);
}
extern "C" void EntityManager_Load(O *o) {
    PackedFile *pf;
    char name[0x100];
    L l;
    H *h;
    int n1, n2, n3, n4;
    u8 *p1;
    u32 i;
    u32 *q;
    o->trigger_tail = 0;
    o->trigger_head = 0;
    o->deferring = 0;
    o->in_character_think = 0;
    o->x8 = 0;
    o->first_zone = 0;
    o->globals_name = 0;
    EntityManager_OnLoad_stub();
    PackedFile f;
    if (Sections_GetCurrent(D_80361984)) scpy(name, Sections_GetCurrent(D_80361984) + 0x24);
    else scpy(name, "");
    strcat(name, "ENTITIES\\TEST.ENT");
    {
        UNI_STRING s(name);
        vopen(&f, s.c_str());
    }
    int b, a;
    f.rd4(&a);
    pf = &f;
    pf->rd4(&b);
    seek(&f, 0);
    h = (H *)Memory_Alloc(sizeof(H), D_80316e10, "entity_manager.cpp", 0xccf, 0x40);
    f.read(h, sizeof(H));
    swap(h, sizeof(H));
    n1 = h->data_offset - h->records_offset;
    n2 = h->names_offset - h->data_offset;
    n3 = h->end_offset - h->names_offset;
    p1 = (u8 *)Memory_Alloc(n1, D_80316e10, "entity_manager.cpp", 0xcdd, 0x40);
    seek(&f, h->records_offset);
    f.read(p1, n1);
    swap(p1, n1);
    o->data = (u32 *)Memory_Alloc(n2, D_80316e10, "entity_manager.cpp", 0xce7, 0x40);
    seek(&f, h->data_offset);
    f.read(o->data, n2);
    for (q = o->data; q < (u32 *)((char *)o->data + n2); q++) *q = (*q >> 24) | ((*q >> 8) & 0xff00) | ((*q << 8) & 0xff0000) | (*q << 24);
    o->names = Memory_Alloc(n3, D_80316e10, "entity_manager.cpp", 0xcef, 0x40);
    seek(&f, h->names_offset + 4);
    n4 = n3 - 4;
    f.read(o->names, n4);
    f.Close();
    EntityArray_alloc(&o->xc, h->entity_count + 200, "entities");
    for (i = 0; i < o->count; i++) o->xc[i] = 0;
    o->loaded_count = o->next_dynamic_search_index = h->entity_count;
    sda_m602c = 0;
    sda_m6030 = 0;
    sda_m6ffc = 0;
    EntityTypes_alloc(&o->types, h->entity_count, "entity types");
    for (i = 0; i < o->record_type_count; i++) o->types[i] = sda_m7f1c;
    l.a = p1;
    l.h = h;
    EntityManager_LoadPassOne(o, &l);
    Mark__7LoadLogFPCc(D_803d843c, "after entity loading pass one complete");
    CharacterNames_Load(D_803c1e58);
    Mark__7LoadLogFPCc(D_803d843c, "After initialising random character names");
    EntityManager_LoadPassTwo(o);
    Mark__7LoadLogFPCc(D_803d843c, "after entity loading pass two complete");
    Memory_Free(h);
    o->x9 = 1;
    Event_generic_player_killed(D_8038d3c8);
    GameState_Reset(D_8038d3c8);
    o->state = Memory_Alloc(0x640, D_80316e10, "GC_HW2_Release_Prefix.h", 0x38, 4);
}
