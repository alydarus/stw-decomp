/* 802712c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_ACT_WAIT_FOR_INTERACTION; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

/* Written from the Xbox twin, default.xbe 0x141420 (an unoptimised copy, so every local is visible): the text database, the
   text, the new object and the entry of m->x0c each have their own variable, in this order; new of 0x60 bytes with the
   constructor taking (s->idle_kind, text). operator new is an inline of the shared prefix header: 729 allocations in the DOL pass the file name
   "GC_HW2_Release_Prefix.h" with line 51 (and 548 pass line 56, new[]), which only a function inside that header gives.
   Grey area: the members are still raw offsets; the file string of operator new is an offset into the pool D_8030daf8. */
typedef unsigned int u32;
struct Spec { char p0[0x38]; int spawn_point; char p3c[4]; char reaction_codes[0x18]; char reaction_params[0x18]; u32 idle_kind; char p74[4]; int text_database; char p7c[4]; int text_name; };
struct D_80314324 { char p0[0x60]; D_80314324(int, char *); };
struct Group;
struct Loader { char p0[0xc]; Group **entities; char p10[0x3c - 0x10]; char *names; };
extern "C" {
extern char D_8033e328[], D_80361bf8[];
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
void *Memory_Alloc(u32, char *, const char *, int, int);
int EntityManager_find_text_database(Loader *, int);
char *TextManager_FindText(void *, void *, int);
void Ent_CHARACTER_add_order(Group *, D_80314324 *);
void Order_SetReactions(D_80314324 *, void *, void *);
D_80314324 *EntLoad_ACT_WAIT_FOR_INTERACTION(Loader *o, Spec **pp);
}
inline void *operator new(unsigned long n) { return Memory_Alloc(n, D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4); }
D_80314324 *EntLoad_ACT_WAIT_FOR_INTERACTION(Loader *o, Spec **pp) {
    Spec *s = *pp;
    int id = EntityManager_find_text_database(o, s->text_database);
    char *text = TextManager_FindText(D_80361bf8, o->names + s->text_name, id);
    D_80314324 *x = new D_80314324(s->idle_kind, text);
    Group *g = o->entities[s->spawn_point];
    Ent_CHARACTER_add_order(g, x);
    Order_SetReactions(x, s->reaction_codes, s->reaction_params);
    return x;
}
