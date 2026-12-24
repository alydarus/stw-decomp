/* 80199fd4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Fill__11SpriteStoreFRC8NeedList */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
// Makes the sprite groups of a store: count, pages and cells per group, with every page loaded once.
// The count of the list is read twice in a row with no store between (80199fe0, 80199fec), so the two reads had different
// qualifiers, as in 8003306c. The id of a cell is built in a local held by reference: the original stores it on the stack
// (8019a2a4, 8019a2b4, 8019a2b8) and never reads it back.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long size_t;
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x802ffe98
   (the table that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" {
extern char D_8032e8f8[];
void *fn_80268b30(u32, char *, const char *, int, int);
void fn_80268d78(void *);
}
inline void *operator new[](size_t size) { return fn_80268b30(size, D_8032e8f8, "GC_HW2_Release_Prefix.h", 0x38, 4); }
inline void operator delete[](void *p) { fn_80268d78(p); }
template <class T> struct Array {
    T *item;
    void reserve(u32 n) {
        if (item) {
            delete[] item;
            item = 0;
        }
        if (n) item = new T[n];
    }
};
/* sixteen of these lie in one picture */
struct SpriteId { int picture; u16 page; u16 cell; };
struct Page_80074914 : SpriteId { Page_80074914(); ~Page_80074914(); };
struct SpriteStoreGroup {
    u32 key;
    int sprites;
    int pages;
    int used;
    int x10;
    Array<u32> pageNumber;
    Array<Page_80074914> sprite;
    Array<u8> flags;
    SpriteStoreGroup();
    ~SpriteStoreGroup();
};
struct Need { u32 key; int sprites; };
struct NeedList {
    int count;
    Need *need;
};
struct SpriteList { void reserve(int n); void Add(Page_80074914 *s); };
extern char pictures_8038b774[];
extern "C" {
void SpriteManager_NewKeySet(void *, Page_80074914 *);
void Set__8ItemListFii(void *, u16, u32);
}
struct SpriteStore {
    u8 ready;
    int groups;
    Array<SpriteStoreGroup> group;
    SpriteList all;
    void LoadPage(int i, int j, u32 key, int &n, const NeedList &list);
    void Fill(const NeedList &list);
};
inline void SpriteStore::LoadPage(int i, int j, u32 key, int &n, const NeedList &list) {
    Page_80074914 *s = &group.item[i].sprite.item[j * 16];
    SpriteManager_NewKeySet(pictures_8038b774, s);
    all.Add(s);
    group.item[i].pageNumber.item[j] = s->page;
    Set__8ItemListFii(pictures_8038b774, s->page, key);
    n++;
    for (u32 m = 1; m < 16 && n < list.need[i].sprites; m++) {
        SpriteId local;
        SpriteId &made = local;
        made.picture = s->picture;
        made.page = s->page;
        made.cell = m;
        SpriteId &to = s[m];
        to.picture = made.picture;
        to.page = made.page;
        to.cell = made.cell;
        n++;
    }
}
/* makes every group of sprites that is asked for and loads its pictures */
void SpriteStore::Fill(const NeedList &list) {
    groups = const_cast<NeedList &>(list).count;
    group.reserve(list.count);
    int total = 0;
    for (int i = 0; i < list.count; i++) {
        group.item[i].pages = (u32)(list.need[i].sprites + 15) >> 4;
        group.item[i].sprite.reserve(list.need[i].sprites);
        total += group.item[i].pages;
    }
    all.reserve(total);
    for (int i = 0; i < list.count; i++) {
        const u32 key = list.need[i].key;
        group.item[i].pageNumber.reserve(group.item[i].pages);
        group.item[i].flags.reserve((list.need[i].sprites + 7) >> 3);
        int n = 0;
        for (int j = 0; j < group.item[i].pages; j++) {
            LoadPage(i, j, key, n, list);
        }
        group.item[i].used = 0;
        group.item[i].x10 = 0;
        group.item[i].key = list.need[i].key;
        group.item[i].sprites = list.need[i].sprites;
        for (int j = 0; j < (group.item[i].sprites + 7) >> 3; j++) group.item[i].flags.item[j] = 0;
    }
    ready = 1;
}
