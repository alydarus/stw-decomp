/* 80106b3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__6ScriptFPvPv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long size_t;
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x802fa548
   (the table that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* the operators of the script language, next in the pool at 0x802fa6ba (the table: 0x80323264) */
static const char *operatorName[10] = {"<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/"};
extern "C" {
extern const char D_80323258[];    /* "fe_menu.cpp" */
void *Memory_Alloc(u32 size, const char *file, const char *header, int line, int);
}
inline void *operator new(size_t, void *place) { return place; }
/* memory in whole words */
inline void *Allocate(u32 bytes) {
    return Memory_Alloc((bytes + 3) & ~3, D_80323258, "GC_HW2_Release_Prefix.h", 0x38, 4);
}
/* not a table in the game: the texts of the functions before this one, as they lie in the pool from 0x802fa6d1 on */
static const char *message[6] = {
    "GC_HW2_Release_Prefix.h",
    "names (%s) must begin with a..z",
    "names (%s) must only contain the letters a..z, the digits 0..9 and _",
    "true", "false", "%s multiply defined",
};
/* counted string (0x80007f3c, 0x80007d68, 0x80007ee0, 0x80007fb4) */
struct UNI_STRING {
    struct Text *text;
    UNI_STRING();
    UNI_STRING(const char *s);
    UNI_STRING(const UNI_STRING &s);
    ~UNI_STRING();
};
template <class K> struct Hash {};
template <class K> struct Equal {};
/* open hash table; two keys are set aside for a free slot and for a removed one */
template <class K, class V, class H, class E> struct HashTable {
    struct Entry {
        K key;
        V value;
    };
    u32 size;
    Entry *entry;
    H hash;
    E equal;
    K free;
    K removed;
    HashTable(u32 n, const K &f, const K &r, H h = H(), E e = E()) : size(n), hash(h), equal(e), free(f), removed(r) {
        entry = (Entry *)Allocate(size * sizeof(Entry));
        for (u32 i = 0; i < size; i++) new (&entry[i].key) K(f);
    }
};
typedef HashTable<UNI_STRING, int, Hash<UNI_STRING>, Equal<UNI_STRING> > NameTable;
/* things handed out one after the other */
struct Token { char p0[0x18]; };
struct TokenPool {
    Token *token;
    int x4;
    int x8;
    u32 size;
    int x10;
    TokenPool(u32 n) : x4(0), x8(0), size(n), x10(0) { token = (Token *)Allocate(size * sizeof(Token)); }
};
struct Script;
extern "C" {
u8 Load__6ScriptFPCc(Script *, void *);
u8 Script_CreateObjects(Script *);
u8 Script_CheckKeywords(Script *);
u8 Script_FillObjects(Script *);
u8 CreateSpriteKeySets__6ScriptFv(Script *);
u8 MenuScreen_PreloadMedia(Script *);
}
/* a menu script: a table of names for each kind of thing in it */
struct Script {
    int x0;    /* 0: could not be read */
    int x4;
    void *x8;
    char pc[8];
    NameTable name0, name1, name2, name3, name4, name5, name6, name7, name8, name9;
    TokenPool pool;
    int xf0, xf4, xf8, xfc;
    Script(void *a, void *file);
};
Script::Script(void *a, void *file)
    : x0(0), x4(0), x8(a),
      name0(31, UNI_STRING(), UNI_STRING(" ")), name1(7, UNI_STRING(), UNI_STRING(" ")), name2(7, UNI_STRING(), UNI_STRING(" ")),
      name3(7, UNI_STRING(), UNI_STRING(" ")), name4(7, UNI_STRING(), UNI_STRING(" ")), name5(7, UNI_STRING(), UNI_STRING(" ")),
      name6(7, UNI_STRING(), UNI_STRING(" ")), name7(31, UNI_STRING(), UNI_STRING(" ")), name8(1000, UNI_STRING(), UNI_STRING(" ")),
      name9(127, UNI_STRING(), UNI_STRING(" ")), pool(14000), xf0(0), xf4(0), xf8(0), xfc(0) {
    if (!Load__6ScriptFPCc(this, file) || !Script_CreateObjects(this) || !Script_CheckKeywords(this) || !Script_FillObjects(this) ||
        !CreateSpriteKeySets__6ScriptFv(this) || !MenuScreen_PreloadMedia(this))
        x0 = 0;
}
