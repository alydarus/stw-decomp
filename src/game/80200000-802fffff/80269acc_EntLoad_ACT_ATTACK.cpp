/* EntLoad_ACT_ATTACK @ 80269acc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
/* move_style: 800344bc switches on it (+0x5c of the order) with the numbers a PATROL record has as move_style (0, 1, 2, 4 .. 10) and sets the move_mode of the steering helper for 0 and 1; battle_mode_a / _b: it passes +0x68 / +0x6c to SetBattleMode. */
//CPP
#include "match/ctx.h"
typedef struct S80269acc {
    char p0[0xc];
    void **entities;
} S80269acc;
static const char *const pre_8030daf8[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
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
"KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
"GC_HW2_Release_Prefix.h"
};
struct Ent_ACT_ATTACK { char pad0[0x50]; int squad_filter; char pad1[8]; int m5c; char pad2[8]; int m68, m6c; Ent_ACT_ATTACK(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void Ent_ACT_ATTACK_init(Ent_ACT_ATTACK *, int, int);
extern "C" void Order_SetReactions(Ent_ACT_ATTACK *, char *, char *);
extern "C" void Ent_CHARACTER_add_order(void *, Ent_ACT_ATTACK *);
typedef struct S80269accb {
    char p0[0x38];
    int  spawn_point;
    int  squad_filter;
    char reaction_codes[0x18];
    char reaction_params[0x18];
    int  move_style;
    int  kind;
    int  target_id;
    int  battle_mode_a;
    int  battle_mode_b;
} S80269accb;
extern "C" Ent_ACT_ATTACK *EntLoad_ACT_ATTACK(S80269acc *self, S80269accb **argp) {
    S80269accb *s = *argp;
    Ent_ACT_ATTACK *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_ACT_ATTACK;
    Ent_ACT_ATTACK_init(o, s->kind, s->target_id);
    o->squad_filter = s->squad_filter;
    o->m5c = s->move_style;
    int b = s->battle_mode_b;
    int a = s->battle_mode_a;
    o->m68 = a;
    o->m6c = b;
    void *d = self->entities[s->spawn_point];
    Order_SetReactions(o, s->reaction_codes, s->reaction_params);
    Ent_CHARACTER_add_order(d, o);
    return o;
}
