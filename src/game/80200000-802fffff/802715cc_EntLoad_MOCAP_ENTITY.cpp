/* 802715cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_MOCAP_ENTITY; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

/* 802715cc: makes a new object (constructor 8028dfd8) and fills it from a request: one number, four entries with
   their names, and the name of the whole */
#include "match/ctx.h"

typedef unsigned int u32;
extern "C" {
extern char D_8033e328[];
/* texts of the shared header; they open the strings of this unit at 0x8030daf8 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[11] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/", "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
};
void memset(void *, int, u32);
void *Memory_Alloc(u32, char *, const char *, int, int);
char *strcpy(char *, const char *);
}
struct Name {
    char text[0x32];
    void Clear() { memset(text, 0, 0x32); }
    void Set(const char *s) { strcpy(text, s); }
};
struct Request {
    int x0;
    u32 sample[4];
    Name file[4];
    Name name;
    Request() {
        x0 = 0;
        name.Clear();
        for (u32 i = 0; i < 4; i++) {
            sample[i] = 0;
            file[i].Clear();
        }
    }
};
struct Bank { char p0[0x38]; int trigger_target; u32 sample[4]; int x4c; struct { int name, x4; } set[4]; int name; };
struct BankRef { Bank *bank; };
struct Strings { char p0[0x3c]; char *text; const char *At(int i) const { return text + i; } };
extern "C" {
void init__16Ent_MOCAP_ENTITYFP1P(void *, Request *);
void *EntLoad_MOCAP_ENTITY(Strings *s, BankRef *ref);
}
inline void *operator new(unsigned long n) { return Memory_Alloc(n, D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4); }
struct Ent_MOCAP_ENTITY { char p[0x50]; Ent_MOCAP_ENTITY(); };
void *EntLoad_MOCAP_ENTITY(Strings *s, BankRef *ref) {
    Bank *bank = ref->bank;
    Request r;
    Ent_MOCAP_ENTITY *made = new Ent_MOCAP_ENTITY;
    r.x0 = bank->trigger_target;
    for (u32 i = 0; i < 4; i++) {
        r.sample[i] = bank->sample[i];
        if (r.sample[i] != 0) r.file[i].Set(s->At(bank->set[i].name));
    }
    r.name.Set(s->At(bank->name));
    init__16Ent_MOCAP_ENTITYFP1P(made, &r);
    return made;
}


