/* 8016c8c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BattleConsts_LoadFile */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
/* stream buffer base; PackedFile adds the vtable after it (vptr at 0x1c) */
struct Buf {
    char p0[8]; char *end; char pc[4]; char *limit; char *cur; char p18[4];    /* match/textfile.h */
    bool eof() const { return cur == limit; }
};
struct PackedFile : Buf {
    PackedFile();
    ~PackedFile();
    void Close();
    virtual void v0(); virtual u8 open(char *, int); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual u8 fill();
};
struct FS : PackedFile {
    FS() {}
    ~FS() {}
    virtual void v0();
};
struct UNI_STRING { char *p; UNI_STRING(const char *); ~UNI_STRING(); char *c_str(); };
extern "C" char D_803c5b88[];
extern "C" bool D_804790f8;
struct KT { char *p; u8 x4; char pad[3]; };
extern "C" KT sda_m6ba8, sda_m6b98;
extern "C" char __vt__8TextFile[];
extern "C" char *strcpy(char *, const char *);
extern "C" void strcat(char *, const char *);
extern "C" void WeaponVolume_InitTables(void);
extern "C" u16 NameHashTable_Find(KT *, char *);
extern "C" void BattleConsts_ReadCharacter(void *, s16, PackedFile *);
extern "C" void BattleConsts_AfterCharacter_stub(void *, s16);
extern "C" void BattleConsts_ReadGlobals(void *, PackedFile *);
extern "C" void BattleConsts_ApplyDifficulty(void *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fde20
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
/* text of the functions that come before this one in the file, in pool order from 0x802fdfa9 */
static const char *earlierText[1] = {
    "data\\",
};

static inline char get(PackedFile *s) {
    if (s->cur == s->end && !s->fill()) return -1;
    return *s->cur++;
}
static inline u8 isid0(char c) {
    unsigned short r;
    r = 0;
    if ((c >= 0x41 && c <= 0x5a) || (c >= 0x61 && c <= 0x7a) || c == 0x5f) r = 1;
    return r;
}
static inline u8 isid(char c) {
    int r = 0;
    if ((c >= 0x41 && c <= 0x5a) || (0x61 <= c && c <= 0x7a) || c == 0x5f || (c >= 0x30 && c <= 0x39) || c == 0x2d) r = 1;
    return r;
}
static inline char *tokid(PackedFile *s, u8 cm, u8 *ok) {
    char c;
    char *p;
    D_804790f8 = 0;
    p = D_803c5b88;
    *p = get(s);
    while (!s->eof()) {
        if (*p == '#') {
            p = D_803c5b88;
            if (!cm) {
                *ok = 0;
                return 0;
            }
            if (!D_804790f8) {
                while (!s->eof() && get(s) != '\n') {}
            }
        }
        if (isid0(*p)) break;
        *p = get(s);
    }
    if (ok) *ok = 1;
    while (!s->eof()) {
        if (!isid(*p)) break;
        p++;
        *p = get(s);
    }
    { s8 k = *p; *p = 0; D_804790f8 = k == '\n'; }
    return D_803c5b88;
}
static inline void openPath(PackedFile *st, char *path) {
    UNI_STRING s(path);
    st->open(s.c_str(), 0);
}
extern "C" void BattleConsts_LoadFile(void *self, char *name) {
    char path[0x100];
    char *t;
    u16 id;
    strcpy(path, "data\\");
    strcat(path, name);
    WeaponVolume_InitTables();
    FS f;
    openPath(&f, path);
    while (!f.eof()) {
        do {
            do {
                t = tokid(&f, 1, 0);
            } while (!*t && !f.eof());
            id = !*t ? -1 : NameHashTable_Find(&sda_m6ba8, t);
        } while (!f.eof() && id < 0xb9);
        if (f.eof()) {
            break;
        }
        if (id == 0xba) {
            void *e;
            int k;
            t = tokid(&f, 1, 0);
            k = NameHashTable_Find(&sda_m6b98, t);
            if (!f.eof()) {
                /* ORIGINAL FAULT: an unknown name gives k = 0xffff, a row far behind the table; no test. */
                e = (char *)self + k * 0x84;
                BattleConsts_ReadCharacter(e, k, &f);
                BattleConsts_AfterCharacter_stub(e, k);
            }
        } else if (id == 0xbc) {
            BattleConsts_ReadGlobals(self, &f);
            BattleConsts_ApplyDifficulty(self);
        } else if (id == 0xbe) {
            sda_m6ba8.x4 = 0;
            do {
                do {
                    t = tokid(&f, 1, 0);
                } while (!*t && !f.eof());
                id = !*t ? -1 : NameHashTable_Find(&sda_m6ba8, t);
            } while (!f.eof() && id != 0xbf);
            sda_m6ba8.x4 = 1;
        }
    }
    f.Close();
}
