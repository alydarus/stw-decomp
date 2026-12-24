/* 800f44ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuScreen_SetFakeInt */
//CPP
#include "match/ctx.h"

#include "match/A/ctx_A.h"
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
static const char *earlierText[4] = {
    "FRONT_END::open_section()\n",
    "WORLD\\fe.mtl",
    "WORLD",
    "text\\",
};
struct UNI_STRING { int p; UNI_STRING(const char *); ~UNI_STRING(); UNI_STRING &operator=(const UNI_STRING &); };
struct Node { UNI_STRING name; unsigned char v; int key; };
struct FakeIntIterator { int p[5]; FakeIntIterator(); FakeIntIterator(const FakeIntIterator &); Node *get(); void __pp(); bool ne(const FakeIntIterator &); };
struct FakeIntList { FakeIntIterator begin() const; FakeIntIterator end() const; Node *NewItem(); };
struct O { char pad[0x2c8]; FakeIntList list; };
extern "C" void MenuScreen_SetFakeInt(O *o, int key, unsigned char val) {
    FakeIntIterator c = o->list.begin();
    for (; c.ne(o->list.end()); c.__pp()) {
        if (c.get()->key == key) { c.get()->v = val; return; }
    }
    Node *n = o->list.NewItem();
    n->name = UNI_STRING("fake_int");
    n->v = val;
    n->key = key;
}
