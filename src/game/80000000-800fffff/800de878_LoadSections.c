/* 800de878 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LoadSections */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct Parser {
    char p0[0x18c];
    u8 open;
    char p18d[0x1b0 - 0x18d];
} Parser;
typedef struct Level {
    char p0[4];
    char name[0x20];
    char path[0x80];
    char pa4[0x231 - 0xa4];
    u8 spartan;
} Level;
typedef struct Game { char p0[0x1c]; int checkpoint; } Game;
typedef struct LevelList { char p0[0x44]; int current; } LevelList;
typedef struct Options { char p0[0x20]; u8 r, g, b, a; } Options;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f9458
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802f9603 */
static const char *earlierText[10] = {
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
};
extern Game game_803a7b14;
extern LevelList levels_80361984;
extern Options options_803a7ed0;
extern char heap_8031cbf0[];
void Debug_Printf(const char *, ...);
char *fn_80007678(int);
int WString_TrimHandles(int);
int WString_CompactHeap(void);
void LevelPak_Init(void);
void __ct__9IniReaderFPCc(Parser *, const char *);
char *key__9IniReaderFv(Parser *);
char *GetKey__9IniReaderFv(Parser *);
char *GetValue__9IniReaderFv(Parser *);
int strcmp(const char *, const char *);
char *strcpy(char *, const char *);
int String_to_int(const char *);
u8 NextValue__9IniReaderFv(Parser *);
u8 NextSection__9IniReaderFv(Parser *);
Level *Memory_Alloc(int, char *, const char *, int, int);
Level *Level_ctor(Level *);
Level *Frontend_ctor(Level *);
void Sections_Add(LevelList *, Level *);
void *Sections_Find(LevelList *, char *);
void Sections_Queue(LevelList *, void *);
void fn_800aac44(Parser *);
void BattleTables_Init(void);
void SoundSystem_Init(void);
float SoundMixer_GetVolume(int);
void MemoryCard_Init(const char *);
void AnimStream_init(void);
void fn_8018c234(void);
void __dt__9IniReaderFv(Parser *, int);
static inline void CopyName(char *to, u32 size, const char *from) {
    while (size-- != 0 && (*to++ = *from++) != 0) ;
}
static inline void SetName(Level *l, const char *name) { CopyName(l->name, 0x20, name); }
static inline void SetPath(Level *l, const char *path) { CopyName(l->path, 0x80, path); }
static inline int Round(float v) { return v >= 0.0f ? (int)(v + 0.5f) : (int)(v - 0.5f); }
/* starts the game: packs the text table, then reads the list of levels from data\\sections.txt */
void LoadSections(void) {
    char start[0x100];
    Parser p;
    Level *current;
    Level *level;
    u8 packed;
    u32 handles;
    Debug_Printf("LEGEND BUILD %d\n", 209);
    packed = fn_80007678(0x4000) != 0;
    handles = WString_TrimHandles(1);
    if (!packed) {
        Debug_Printf("Couldn't compress UNI_STRING table to minimum size of 16K - Gil\n");
        for (;;) ;
    }
    if (handles != 1) {
        Debug_Printf("Couldn't compress UNI_STRING handle table to minimum size of 1 - Gil\n");
        for (;;) ;
    }
    Debug_Printf("UNI_STRING::gc() returns %d\n", WString_CompactHeap());
    LevelPak_Init();
    __ct__9IniReaderFPCc(&p, "data\\sections.txt");
    if (p.open) {
        while (NextSection__9IniReaderFv(&p)) {
            Game *game = &game_803a7b14;
            if (strcmp(key__9IniReaderFv(&p), "init") == 0) {
                while (NextValue__9IniReaderFv(&p)) {
                    if (strcmp(GetKey__9IniReaderFv(&p), "start_section") == 0) {
                        strcpy(start, GetValue__9IniReaderFv(&p));
                    } else if (strcmp(GetKey__9IniReaderFv(&p), "CHECKPOINT") == 0) {
                        game->checkpoint = String_to_int(GetValue__9IniReaderFv(&p));
                    }
                }
            } else {
                current = level = 0;
                while (NextValue__9IniReaderFv(&p)) {
                    if (strcmp(GetKey__9IniReaderFv(&p), "TYPE") == 0) {
                        current = 0;
                        if (strcmp(GetValue__9IniReaderFv(&p), "STD_LEVEL") == 0) {
                            level = Memory_Alloc(0x244, heap_8031cbf0, "GC_HW2_Release_Prefix.h", 0x33, 4);
                            if (level) level = Level_ctor(level);
                            current = level;
                            SetName(level, key__9IniReaderFv(&p));
                            Sections_Add(&levels_80361984, level);
                        } else {
                            const char *type = GetValue__9IniReaderFv(&p);
                            const char *end = "FNT_END";
                            if (strcmp(type, end) == 0) {
                                level = Memory_Alloc(0xd8, heap_8031cbf0, "GC_HW2_Release_Prefix.h", 0x33, 4);
                                if (level) level = Frontend_ctor(level);
                                SetName(level, key__9IniReaderFv(&p));
                                Sections_Add(&levels_80361984, level);
                            }
                        }
                    } else if (strcmp(GetKey__9IniReaderFv(&p), "PATH") == 0) {
                        if (level) SetPath(level, GetValue__9IniReaderFv(&p));
                    } else if (strcmp(GetKey__9IniReaderFv(&p), "SPARTAN") == 0) {
                        char *value = GetValue__9IniReaderFv(&p);
                        if (current) current->spartan = String_to_int(value);
                    } else if (strcmp(GetKey__9IniReaderFv(&p), "CHECKPOINT") == 0) {
                        int value = String_to_int(GetValue__9IniReaderFv(&p));
                        if (current) game_803a7b14.checkpoint = value;
                    }
                }
            }
        }
        if (levels_80361984.current == -1) {
            void *first = Sections_Find(&levels_80361984, start);
            if (first) Sections_Queue(&levels_80361984, first);
        }
        fn_800aac44(&p);
    }
    BattleTables_Init();
    SoundSystem_Init();
    options_803a7ed0.r = (u8)Round(15.0f * SoundMixer_GetVolume(3)) * 0x11;
    options_803a7ed0.g = (u8)Round(15.0f * SoundMixer_GetVolume(1)) * 0x11;
    options_803a7ed0.b = (u8)Round(15.0f * SoundMixer_GetVolume(2)) * 0x11;
    options_803a7ed0.a = (u8)Round(15.0f * SoundMixer_GetVolume(4)) * 0x11;
    MemoryCard_Init("DATA\\GENERIC_GRAPHICS\\MemCard\\");
    AnimStream_init();
    fn_8018c234();
    __dt__9IniReaderFv(&p, -1);
}
