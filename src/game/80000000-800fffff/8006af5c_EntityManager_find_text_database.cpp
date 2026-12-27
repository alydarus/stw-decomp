/* EntityManager_find_text_database @ 8006af5c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006af5c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: the class is the one of EntityManager_get_entity_mapped (callers pass 8035b330). +0x3c is the block of names that 80067368 reads from the
   ENTITIES file; +0x3eec keeps the id whose name is "globals" (0x802ee555). An uncached id gets a new 800a9760 object (the game text of one
   language) that 800766cc, Texts::Add(TextDatabase *) in 800731bc, puts in the table 80361bf8. The result is a table index. */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

#pragma exceptions off
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" char D_80316e10[];
extern "C" int D_80361bf8[4];
extern "C" void *__ct__12TextDatabaseFiPci(void *, int, char *, int);
extern "C" int sda_m7f08;
extern "C" void *Memory_Alloc(u32, void *, const char *, int, int);
extern "C" void Memory_Free(void *);
extern "C" int stricmp(const char *, const char *);
extern "C" int TextManager_AddDatabase(int *, void *);
extern "C" char D_802edc2c[];    /* "globals" at +0x929 */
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
inline void *Alloc(u32 s) { return Memory_Alloc(s, D_80316e10, "GC_HW2_Release_Prefix.h", 0x38, 4); }
inline void *New(u32 s) { return Memory_Alloc(s, D_80316e10, "GC_HW2_Release_Prefix.h", 0x33, 4); }
struct TextDatabase {
    char p[0x28];
    TextDatabase(int a, char *b, int c);
    void *operator new(unsigned long s) { return New(s); }
};
struct Vec {
    int *data; u32 cap; u32 n;
    void push(const int &v) {
        if (n == cap) {
            u32 old = n;
            int *od = data;
            u32 i;
            cap = cap * 2;
            n = 0;
            data = (int *)Alloc((cap * 4 + 3) & ~3);
            for (i = 0; i < old; i++) data[n++] = od[i];
            Memory_Free(od);
        }
        data[n++] = v;
    }
};
struct EntityManager {
    char p0[0x3c];
    char *names;
    char p40[ENTITY_MANAGER_AT(0x3eec) - 0x40];
    u32 globals_name;
    Vec text_names;        /* 0x3ef0 */
    Vec text_database_indices;    /* 0x3efc, same order as text_names */
};
extern "C" int EntityManager_find_text_database(EntityManager *m, u32 id) {
    u32 i;
    if (m->globals_name == 0 && stricmp(m->names + id, &D_802edc2c[0x929]) == 0) {    /* "globals" */
        m->text_names.push(id);
        m->text_database_indices.push(sda_m7f08);
        m->globals_name = id;
    }
    for (i = 0; i < m->text_names.n; i++) {
        if (id == m->text_names.data[i]) return m->text_database_indices.data[i];
    }
    m->text_names.push(id);
    {
        TextDatabase *q = new TextDatabase(D_80361bf8[0], m->names + id, 1);
        m->text_database_indices.push(TextManager_AddDatabase(D_80361bf8, q));
    }
    { u32 k = m->text_names.n - 1; return m->text_database_indices.data[k]; }
}
