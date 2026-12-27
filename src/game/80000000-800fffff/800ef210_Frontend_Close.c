/* 800ef210 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Frontend_Close */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int a, b, c, d, e; } It;
typedef struct { char p[0xc]; void *data; } Item;
typedef struct { char p[0x318]; char items[4]; } L;
typedef struct { char p[0xa4]; char *name; L *level; } O;
typedef struct { char p0[8]; char x8[0xc4]; char materials[4]; } Game;
extern Game D_80365d8c;
extern char D_80361bf8[];
extern char D_8038b774[];
extern char D_80361984[];
extern void System_UnbindGraphics(void *);
extern void strncpy(char *, const char *, int);
extern void Debug_Printf(const char *, ...);
extern void FileStream_OnLevelUnload(void);
extern void MemoryCard_FreeBuffers(void);
extern void Frontend_ReadGameValues(O *);
extern void Frontend_ReadOptions(O *);
extern void *GetPadReader__11InputDeviceFv(void *);
extern void PadReader_Disable(void *);
extern void Begin__15SpriteBatchListFv(It *, void *);
extern void __ct__19SpriteBatchIteratorFRC19SpriteBatchIterator(It *, It *);
extern Item *__rf__19SpriteBatchIteratorFv(It *);
extern void __destroy_new_array(void *, void *);
extern void __dt__10SpritePageFv(void);
extern void __pp__19SpriteBatchIteratorFv(It *);
extern void End__15SpriteBatchListFv(It *, void *);
extern u8 __ne__19SpriteBatchIteratorFRC19SpriteBatchIterator(It *, It *);
extern void MenuScreen_dtor(L *, int);
extern void TextManager_Free(void *);
extern void MaterialDatabase_free(void *);
extern void SpriteManager_FreeAll(void *);
extern void SoundSystem_Free(void);
extern void InternalMovie_Shutdown(void);
extern void LevelPak_Close(void);
extern int strcmp(const char *, const char *);
extern void *Sections_Get(void *, char *);
extern void Sections_Queue(void *, void *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fa2b8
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
/* text of the functions that come before this one in the file, in pool order from 0x802fa47a */
static const char *earlierText[7] = {
    "FRONT_END::open_section()\n",
    "WORLD\\fe.mtl",
    "WORLD",
    "text\\",
    "fake_int",
    "GC_HW2_Release_Prefix.h",
    "",
};

void Unload__8FrontendFv(O *o) {
    It it;
    It b;
    It e;
    char name[0x100];
    System_UnbindGraphics(&D_80365d8c);
    strncpy(name, o->name, 0x100);
    Debug_Printf("Loading level %s\n", name);
    FileStream_OnLevelUnload();
    MemoryCard_FreeBuffers();
    Frontend_ReadGameValues(o);
    Frontend_ReadOptions(o);
    PadReader_Disable(GetPadReader__11InputDeviceFv(D_80365d8c.x8));
    if (o->level) {
        Begin__15SpriteBatchListFv(&b, o->level->items);
        for (__ct__19SpriteBatchIteratorFRC19SpriteBatchIterator(&it, &b); End__15SpriteBatchListFv(&e, o->level->items), __ne__19SpriteBatchIteratorFRC19SpriteBatchIterator(&it, &e); __pp__19SpriteBatchIteratorFv(&it)) {
            __destroy_new_array(__rf__19SpriteBatchIteratorFv(&it)->data, __dt__10SpritePageFv);
        }
        MenuScreen_dtor(o->level, 1);
        o->level = 0;
    }
    TextManager_Free(D_80361bf8);
    MaterialDatabase_free(D_80365d8c.materials);
    SpriteManager_FreeAll(D_8038b774);
    SoundSystem_Free();
    InternalMovie_Shutdown();
    LevelPak_Close();
    if (strcmp(name, "EXIT") != 0) Sections_Queue(D_80361984, Sections_Get(D_80361984, name));
}
