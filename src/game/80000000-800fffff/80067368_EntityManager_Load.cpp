/* 80067368 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntityManager_Load; polished by alydarus (AI-generated: Claude Opus 5.6) */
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
    int read(void *dst, u32 count) {
        if (cur + count >= end) {
            u32 available = end - cur;
            CopyBytes(dst, cur, available);
            cur += available;
            if (count != available) return available + fill((char *)dst + available, count - available);
            return available;
        } else {
            CopyBytes(dst, cur, count);
            cur += count;
            return count;
        }
    }
    int rd4(void *d) { return read(d, 4); }
};
struct UNI_STRING { UNI_STRING(const char *); ~UNI_STRING(); char *c_str(); char *p; };
struct FileHeader { int x0; int end_offset; int records_offset; int data_offset; int names_offset; int entity_count; int x18, x1c; };    /* head of TEST.ENT, 0x20 bytes: where its three parts start */
struct EntityFile { void *records; FileHeader *header; };
struct EntityManager { char p0[8]; u8 pass_one_done; u8 loaded; char pa[2]; int *entities; u32 count; char p14[4]; int *types; u32 record_type_count; char p20[0x30 - 0x20]; int loaded_count; int next_dynamic_search_index; u32 *data; void *names;
    char p40[ENTITY_MANAGER_AT(0x3ec8) - 0x40]; int trigger_head; int trigger_tail; u8 deferring; u8 in_character_think; char p3ed2[0x3eec - 0x3ed2]; int globals_name; char p3ef0[0x3f38 - 0x3ef0]; void *state; char p3f3c[0x3f4c - 0x3f3c]; int first_zone; };
extern "C" {
extern char D_802edc2c[];
extern char D_80316e10[];       /* the heap of the entities */
extern char D_80361984[];       /* the sections of the game */
extern char D_803c1e58[];       /* the names of the characters */
extern char D_8038d3c8[];       /* the state of the game */
extern char D_803d843c[];       /* the log of the loading */
void *sda_m602c;        /* the checkpoint a restart begins from, and the last one reached (800dc2c8, 800db568) */
void *sda_m6030;
u8 sda_m6ffc;           /* number of secrets in the level (800db568) */
extern int sda_m7f1c;   /* type of a record that is not read yet */
void EntityManager_OnLoad_stub(void);
char *Sections_GetCurrent(char *);
void strcat(char *, const char *);
void *Memory_Alloc(int, char *, const char *, int, int);
void Memory_Free(void *);
void EntityArray_alloc(void *, int, const char *);
void EntityTypes_alloc(void *, int, const char *);
void EntityManager_LoadPassOne(EntityManager *, EntityFile *);
void Mark__7LoadLogFPCc(char *, const char *);
void CharacterNames_Load(char *);
void EntityManager_LoadPassTwo(EntityManager *);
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
static inline void scpy(char *to, const char *from) {
    while ((*to++ = *from++) != 0) {}
}
static inline u8 vopen(PackedFile *file, char *name) { return file->open(name, 0); }
static inline void seek(PackedFile *file, u32 offset) {
    file->cur = file->base + offset;
    if (file->cur < file->start || file->end <= file->cur) file->refill();
}
/* the file is in the byte order of a PC */
static inline void swap(void *data, u32 size) {
    u32 *word = (u32 *)data;
    u32 *end = (u32 *)((char *)data + size);
    for (; word < end; word++) *word = (*word >> 24) | ((*word >> 8) & 0xff00) | ((*word << 8) & 0xff0000) | (*word << 24);
}
extern "C" void EntityManager_Load(EntityManager *manager) {
    PackedFile *samePackedFile;
    char name[0x100];
    EntityFile records;
    FileHeader *header;
    int recordsSize, dataSize, namesSize, namesLeft;
    u8 *recordData;
    u32 i;
    u32 *word;
    manager->trigger_tail = 0;
    manager->trigger_head = 0;
    manager->deferring = 0;
    manager->in_character_think = 0;
    manager->pass_one_done = 0;
    manager->first_zone = 0;
    manager->globals_name = 0;
    EntityManager_OnLoad_stub();
    /* The file belongs to the section of the level. */
    PackedFile file;
    if (Sections_GetCurrent(D_80361984)) scpy(name, Sections_GetCurrent(D_80361984) + 0x24);
    else scpy(name, "");
    strcat(name, "ENTITIES\\TEST.ENT");
    {
        UNI_STRING path(name);
        vopen(&file, path.c_str());
    }
    /* two words are read and not used; then the whole head, from the start again */
    int secondWord, firstWord;
    file.rd4(&firstWord);
    samePackedFile = &file;
    samePackedFile->rd4(&secondWord);
    seek(&file, 0);
    header = (FileHeader *)Memory_Alloc(sizeof(FileHeader), D_80316e10, "entity_manager.cpp", 3279, 0x40);
    file.read(header, sizeof(FileHeader));
    swap(header, sizeof(FileHeader));
    recordsSize = header->data_offset - header->records_offset;
    dataSize = header->names_offset - header->data_offset;
    namesSize = header->end_offset - header->names_offset;
    /* The three parts of the file: the records, a block of numbers and a block of names, both reached by offsets in the records. */
    recordData = (u8 *)Memory_Alloc(recordsSize, D_80316e10, "entity_manager.cpp", 3293, 0x40);
    seek(&file, header->records_offset);
    file.read(recordData, recordsSize);
    swap(recordData, recordsSize);
    manager->data = (u32 *)Memory_Alloc(dataSize, D_80316e10, "entity_manager.cpp", 3303, 0x40);
    seek(&file, header->data_offset);
    file.read(manager->data, dataSize);
    for (word = manager->data; word < (u32 *)((char *)manager->data + dataSize); word++) *word = (*word >> 24) | ((*word >> 8) & 0xff00) | ((*word << 8) & 0xff0000) | (*word << 24);
    manager->names = Memory_Alloc(namesSize, D_80316e10, "entity_manager.cpp", 3311, 0x40);
    seek(&file, header->names_offset + 4);
    namesLeft = namesSize - 4;
    file.read(manager->names, namesLeft);
    file.Close();
    /* 200 places more than the file needs; the free ones are for entities added during the game (8006a3a8) */
    EntityArray_alloc(&manager->entities, header->entity_count + 200, "entities");
    for (i = 0; i < manager->count; i++) manager->entities[i] = 0;
    manager->loaded_count = manager->next_dynamic_search_index = header->entity_count;
    sda_m602c = 0;
    sda_m6030 = 0;
    sda_m6ffc = 0;
    EntityTypes_alloc(&manager->types, header->entity_count, "entity types");
    for (i = 0; i < manager->record_type_count; i++) manager->types[i] = sda_m7f1c;
    /* Pass one makes the entities, pass two lets them find each other. */
    records.records = recordData;
    records.header = header;
    EntityManager_LoadPassOne(manager, &records);
    Mark__7LoadLogFPCc(D_803d843c, "after entity loading pass one complete");
    CharacterNames_Load(D_803c1e58);
    Mark__7LoadLogFPCc(D_803d843c, "After initialising random character names");
    EntityManager_LoadPassTwo(manager);
    Mark__7LoadLogFPCc(D_803d843c, "after entity loading pass two complete");
    Memory_Free(header);
    manager->loaded = 1;
    Event_generic_player_killed(D_8038d3c8);
    GameState_Reset(D_8038d3c8);
    manager->state = Memory_Alloc(0x640, D_80316e10, "GC_HW2_Release_Prefix.h", 0x38, 4);
}
