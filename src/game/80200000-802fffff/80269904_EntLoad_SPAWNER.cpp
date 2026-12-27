/* EntLoad_SPAWNER @ 80269904  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80269904; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x7 (switch on word 1 of the record), and 8006901c names type 0x7
 * "ET_SPAWNER". */
//CPP
#include "match/ctx.h"
#include "match/as_ent_classes.h"

struct S { int a, b, c, d, e, f, g; };
struct Q {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void f73(S *);
};
struct P { char p[0x38]; int max_alive, total_limit, batch, first_mode, trigger; char p4c[4]; int ids; int kind; float delay_seconds; };
struct O { char p[0x38]; int data; };
extern "C" {
extern float sda_m8000;
extern char D_8033e328[];
int __cvt_fp2unsigned(float);
void *Memory_Alloc(int, char *, const char *, int, int);
extern "C++" inline void *operator new(unsigned long size, char * heap, const char * file, int line, int align) { return Memory_Alloc(size, heap, file, line, align); }
struct RefillSpawner : Shared_RefillSpawner { RefillSpawner(); };
struct Ent_SPAWNER : Shared_Ent_SPAWNER { Ent_SPAWNER(); };
extern "C" Q *EntLoad_SPAWNER(O *o, P **pp);
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030daf8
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
extern "C" Q *EntLoad_SPAWNER(O *o, P **pp) {
    P *p = *pp;
    int t = p->kind;
    Q *q;
    S s;
    s.a = p->max_alive;
    s.b = p->total_limit;
    s.c = p->batch;
    s.d = __cvt_fp2unsigned(p->delay_seconds * sda_m8000);
    s.e = p->first_mode;
    s.f = o->data + p->ids;
    s.g = p->trigger;
    q = 0;
    switch (t) {
    case 0: {
        void *m = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) RefillSpawner;
        q = (Q *)m;
        break;
    }
    case 1: {
        void *m = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_SPAWNER;
        q = (Q *)m;
        break;
    }
    }
    q->f73(&s);
    return q;
}
